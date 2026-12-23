#include "ComplexNum.h"
#include "utils.h"
#include<string>
#include <iostream>

ComplexNum::ComplexNum() : name(""), x(0), y(0) {}
ComplexNum::ComplexNum(std::string _name, int _x, int _y)
	: name(_name), x(_x), y(_y) {
}
void ComplexNum::setName() {
	Utils::vvod(name, "enter name of complex number: ");
}
std::string ComplexNum::getName() {
	return name;
}
void ComplexNum::setX() {
	Utils::vvod(x, "Enter x = ");
}
void ComplexNum::setY() {
	Utils::vvod(y, "Enter y = ");
}
int ComplexNum::getX() {
	return x;
}
int ComplexNum::getY() {
	return y;
}

void ComplexNum::printNum() {
	std::cout << "complex number <" << name << "> [" << x << ", " << y << "]" << std::endl;
}

IMath* ComplexNum::operator+(const IMath& obj) const {
	const ComplexNum* num = dynamic_cast<const ComplexNum*>(&obj);
	ComplexNum* res = new ComplexNum(name + "+" + num->name, x + num->x, y + num->y);
	return res;
}

IMath* ComplexNum::operator-(const IMath& obj) const {
	const ComplexNum* num = dynamic_cast<const ComplexNum*>(&obj);
		ComplexNum* res = new ComplexNum(name + "-" + num->name, x - num->x, y - num->y);
	return res;
}
IMath* ComplexNum::operator*(const IMath& obj) const {
	const ComplexNum* num = dynamic_cast<const ComplexNum*>(&obj);
	if (!num) throw std::invalid_argument("error");

	// (a+bi)(c+di) = (ac - bd) + (ad + bc)
	int newX = x * num->x - y * num->y;
	int newY = x * num->y + y * num->x;
	ComplexNum* res = new ComplexNum(name + "*" + num->name, newX, newY);
	return res;
}

IMath* ComplexNum::operator*(double number) const {
	ComplexNum* res = new ComplexNum(name + "*", x * number, y * number);
	return res;
}

std::string ComplexNum::objectToString() const {
	std::string str = name + " (" + std::to_string(x) + ", " + std::to_string(y) + "i)";
	return str;
}
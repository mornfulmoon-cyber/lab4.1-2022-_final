#include "Vector.h"
#include "utils.h"
#include <sstream>

Vector::Vector(){
    setName();
    setX();
    setY();
    setZ();
}
Vector::Vector(const std::string _name, int _x, int _y, int _z)
    : name(_name), x(_x), y(_y), z(_z) {
}
void Vector::setName() {
    Utils::vvod(name, "input name of Vector: ");
}

std::string Vector::getName() const { 
    return name;
}
void Vector::setX() {
    Utils::vvod(x, "input x: ");
}
void Vector::setY() {
    Utils::vvod(y, "input y: ");
}
void Vector::setZ() {
    Utils::vvod(z, "input z: ");
}
int Vector::getX() const {
    return x;
}
int Vector::getY() const {
    return y;
}
int Vector::getZ() const {
    return z;
}

IMath* Vector::operator+(const IMath& obj) const {
    const Vector* vec = dynamic_cast<const Vector*>(&obj);
    if (vec == nullptr) throw ("Error, Invalid object type");

    Vector* res = new Vector(name + "+" + vec->name, x, y, z);
    res->x = x + vec ->x;
    res->y = y + vec ->y;
    res->z = z + vec ->z;
    return res;
}

IMath* Vector::operator-(const IMath& obj) const {
    const Vector* vec = dynamic_cast<const Vector*>(&obj);
    if (vec == nullptr) throw ("Error, Invalid object type");

    Vector* res = new Vector(name + "-" + vec->name, x, y, z);
    res->x = x - vec->x;
    res->y = y - vec->y;
    res->z = z - vec->z;
    return res;
}

IMath* Vector::operator*(const IMath& obj) const {
    const Vector* vec = dynamic_cast<const Vector*>(&obj);
    if (vec == nullptr) throw ("Error, Invalid object type");

    Vector* res = new Vector(name + "*" + vec->name, x,y,z);
    res->x = y * vec->z - z * vec->y;
    res->y = z * vec->x - x * vec->z;
    res->z = x * vec->y - y * vec->x;
    return res;
}


IMath* Vector::operator*(double number) const {
    Vector* res = new Vector(name + "* number", x, y ,z);
    res->x = x * number;
    res->y = y * number;
    res->z = z * number;
    return res;
}

std::string Vector::objectToString() const {
    std::string str;
    str = name + " (" + std::to_string(x) + ", " + std::to_string(y) +", " + std::to_string(z) + ")";
    return str;
}
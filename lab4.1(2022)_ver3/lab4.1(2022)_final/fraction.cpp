#include "fraction.h"
#include "utils.h"
#include <string>
#include <iostream>
#include <conio.h>

Fraction::Fraction() : numerator(0), denominator(1) {}

Fraction::Fraction(int _numerator, int _denominator)
	:numerator(_numerator), denominator(_denominator) {
}

void Fraction::setNumerator() {
	Utils::vvod(numerator, "Enter the numerator: ");
}
int Fraction::getNumerator() const {
	return numerator;
}

void Fraction::setDenominator() {
	do {
		Utils::vvod(denominator, "Enter the denominator (!= 0): ");
	} while (denominator == 0);
}
int Fraction::getDenominator() const {
	return denominator;
}

const Fraction* Fraction::checkFraction(const IMath& obj) const {
	const Fraction* secFr = dynamic_cast<const Fraction*>(&obj);
	if (secFr == nullptr) {
		throw("Invalid object type");
	}
	return secFr;
}

IMath* Fraction::operator+(const IMath& obj) const {
	const Fraction* secFr = checkFraction(obj);

	int num, den;

	if (denominator == secFr->denominator) {
		num = numerator + secFr->numerator;
		return new Fraction(num, denominator);
	}
	else {
		num = numerator * secFr->denominator + secFr->numerator * denominator;
		den = denominator * secFr->denominator;
		return new Fraction(num, den);
	}

}

IMath* Fraction::operator-(const IMath& obj) const {
	const Fraction* secFr = checkFraction(obj);

	int num, den;

	if (denominator == secFr->denominator) {
		num = numerator - secFr->numerator;
		return new Fraction(num, denominator);
	}
	else {
		num = numerator * secFr->denominator - secFr->numerator * denominator;
		den = denominator * secFr->denominator;
		return new Fraction(num, den);
	}
}

IMath* Fraction::operator*(const IMath& obj) const {
	const Fraction* secFr = checkFraction(obj);

	int num = numerator * secFr->numerator;
	int den = denominator * secFr->denominator;

	return new Fraction(num, den);
}

IMath* Fraction::operator*(double number) const {
	int num = (int)(numerator * number);
	return new Fraction(num, denominator);
}

std::string Fraction::objectToString() const {
	if (numerator == 0) return "0";
	if (numerator == denominator) return "1";
	return std::to_string(numerator) + "/" + std::to_string(denominator);
}
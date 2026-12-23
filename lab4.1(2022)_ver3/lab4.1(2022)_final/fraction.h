#ifndef FRACTION_H
#define FRACTION_H
#include "utils.h"
#include "imath.h"
#include <string>
#include <iostream>

class Fraction : public IMath {
private:
	int numerator;
	int denominator;
public:
	Fraction();
	Fraction(int _numerator, int _denominator);

	void setNumerator();
	int getNumerator() const;

	void setDenominator();
	int getDenominator() const;

	const Fraction* checkFraction(const IMath& obj) const;

	IMath* operator+(const IMath& obj) const override;
	IMath* operator-(const IMath& obj) const override;
	IMath* operator*(const IMath& obj) const override;
	IMath* operator*(double number) const override;

	std::string objectToString() const override;
};
#endif

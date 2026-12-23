#ifndef COMPLEXNUM_H
#define COMPLEXNUM_H
#include <iostream>
#include <string>
#include "imath.h"

class ComplexNum : public IMath {
private:
    std::string name;
    int x;
    int y;
public:
    ComplexNum();
    ComplexNum(std::string _name, int _x, int _y);

    void setName();
    std::string getName();
    void setX();
    int getX();
    void setY();
    int getY();

    void printNum();

    IMath* operator+(const IMath& obj) const override;
    IMath* operator-(const IMath& obj) const override;
    IMath* operator*(const IMath& obj) const override;
    IMath* operator*(double number) const override;

    std::string objectToString() const override;
};
#endif
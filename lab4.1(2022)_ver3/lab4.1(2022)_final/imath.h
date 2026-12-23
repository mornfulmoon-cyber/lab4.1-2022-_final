#ifndef IMATH_H
#define IMATH_H

#include <string>

class IMath {
public:
    virtual IMath* operator+(const IMath& obj) const = 0;
    virtual IMath* operator-(const IMath& obj) const = 0;
    virtual IMath* operator*(const IMath& obj) const = 0;
    virtual IMath* operator*(double number) const = 0;

    virtual std::string objectToString() const = 0;

    virtual ~IMath() = default;
};

#endif
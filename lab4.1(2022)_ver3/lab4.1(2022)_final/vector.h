#ifndef Vector_H
#define Vector_H
#include <iostream>
#include "imath.h"

class Vector : public IMath {
private:
    std::string name;
    //int size;
    //int* arr;
    int x, y, z;
public:
    Vector();
    Vector(const std::string name, int x, int y, int z);
    /*Vector(const Vector& obj);
    Vector& operator=(const Vector& obj);
    Vector(Vector&& obj) noexcept;
    Vector& operator=(Vector&& obj) noexcept;
    ~Vector();*/

    void setName();
    std::string getName() const;
    void setX();
    void setY();
    void setZ();
    int getX() const;
    int getY() const;
    int getZ() const;

    //void setArr(int w);
    /*int* getArr();
    const int* getArr() const;*/
    //void printArr() const;

    IMath* operator+(const IMath& obj) const override;
    IMath* operator-(const IMath& obj) const override;
    IMath* operator*(const IMath& obj) const override;
    IMath* operator*(double number) const override;

    std::string objectToString() const override;
};
#endif
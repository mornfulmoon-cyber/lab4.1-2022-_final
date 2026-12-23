#ifndef MATRIX_H
#define MATRIX_H
#include "imath.h"
#include "utils.h"
#include <string>
#include <iostream>

class Matrix : public IMath {
private:
	int rows, columns;
	double* element;
public:
	Matrix();
	Matrix(int _rows, int _columns);
	Matrix(const Matrix& obj);
	Matrix& operator=(const Matrix& obj);
	Matrix(Matrix&& obj) noexcept;
	Matrix& operator=(Matrix&& obj) noexcept;
	~Matrix();

	void setRows();
	int getRows() const;

	void setColumns();
	int getColumns() const;

	void createMatrix();
	void genMatrix();
	void printMatrix() const;

	const Matrix* checkMatrix(const IMath& obj) const;

	IMath* operator+(const IMath& obj) const override;
	IMath* operator-(const IMath& obj) const override;
	IMath* operator*(const IMath& obj) const override;
	IMath* operator*(double number) const override;

	std::string objectToString() const override;
};
#endif
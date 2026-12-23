#include "matrix.h"
#include "imath.h"
#include "utils.h"
#include <string>
#include <iostream>
#include <conio.h>
#include <iomanip>
#include <sstream> 

Matrix::Matrix() : rows(0), columns(0), element(nullptr) {}

Matrix::Matrix(int _rows, int _columns)
	: rows(_rows), columns(_columns), element(nullptr) {
	if (rows > 0 && columns > 0) {
		element = new double[rows * columns];
		for (int i = 0; i < rows * columns; i++) {
			element[i] = 0;
		}
	}
}

Matrix::Matrix(const Matrix& obj)
	: rows(obj.rows), columns(obj.columns), element(nullptr) {
	if (rows > 0 && columns > 0) {
		element = new double[rows * columns];
		for (int i = 0; i < rows * columns; i++) {
			element[i] = obj.element[i];
		}
	}
}

Matrix& Matrix::operator=(const Matrix& obj) {
	if (this == &obj) {
		return *this;
	}
	double* newElement = nullptr;
	if (obj.rows > 0 && obj.columns > 0) {
		newElement = new double[obj.rows * obj.columns];
		for (int i = 0; i < obj.rows * obj.columns; i++) {
			newElement[i] = obj.element[i];
		}
	}

	delete[] element;
	element = newElement;
	rows = obj.rows;
	columns = obj.columns;

	return *this;
}

Matrix::Matrix(Matrix&& obj) noexcept
	: rows(obj.rows), columns(obj.columns), element(obj.element) {
	obj.rows = 0;
	obj.columns = 0;
	obj.element = nullptr;
}

Matrix& Matrix::operator=(Matrix&& obj) noexcept {
	if (this == &obj) {
		return *this;
	}

	delete[] element;

	rows = obj.rows;
	columns = obj.columns;
	element = obj.element;

	obj.rows = 0;
	obj.columns = 0;
	obj.element = nullptr;

	return *this;
}

Matrix::~Matrix() {
	delete[] element;
	element = nullptr;
}

void Matrix::setRows() {
	Utils::vvod(rows, "Enter the number of rows: ");
}
int Matrix::getRows() const {
	return rows;
}

void Matrix::setColumns() {
	Utils::vvod(columns, "Enter the number of columns (== rows first matrix): ");
}
int Matrix::getColumns() const {
	return columns;
}

void Matrix::createMatrix() {
	setRows();
	setColumns();
	delete[] element;
	element = new double[rows * columns];

	std::cout << "Matrix: (" << rows << " x " << columns << "):" << std::endl;
	genMatrix();
}

void Matrix::genMatrix() {
	for (int i = 0; i < rows * columns; i++) {
		element[i] = (double)(rand() % 5001) / 20.0 - 10.0;
	}
}

const Matrix* Matrix::checkMatrix(const IMath& obj) const {
	const Matrix* m = dynamic_cast<const Matrix*>(&obj);
	if (m == nullptr) {
		throw("Invalid object type");
	}

	return m;
}

IMath* Matrix::operator+(const IMath& obj) const {
	const Matrix* m = checkMatrix(obj);
	if (rows != m->rows || columns != m->columns) {
		throw ("Error! Matrix dimensions do not match.");
	}

	Matrix* res = new Matrix(rows, columns);
	for (int i = 0; i < rows * columns; i++) {
		res->element[i] = element[i] + m->element[i];
	}
	return res;
}

IMath* Matrix::operator-(const IMath& obj) const {
	const Matrix* m = checkMatrix(obj);
	if (rows != m->rows || columns != m->columns) {
		throw ("Error! Matrix dimensions do not match.");
	}

	Matrix* res = new Matrix(rows, columns);
	for (int i = 0; i < rows * columns; i++) {
		res->element[i] = element[i] - m->element[i];
	}
	return res;
}

IMath* Matrix::operator*(const IMath& obj) const {
	const Matrix* m = checkMatrix(obj);
	if (columns != m->rows) {
		throw ("Error! Cannot multiply: columns of A != rows of B.");
	}

	Matrix* res = new Matrix(rows, m->columns);
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < m->columns; j++) {
			res->element[i * m->columns + j] = 0;
			for (int k = 0; k < columns; k++) {
				res->element[i * m->columns + j] +=
					element[i * columns + k] * m->element[k * m->columns + j];
			}
		}
	}
	return res;
}

IMath* Matrix::operator*(double number) const {
	Matrix* res = new Matrix(rows, columns);
	for (int i = 0; i < rows * columns; i++) {
		res->element[i] = element[i] * number;
	}
	return res;
}

std::string Matrix::objectToString() const {
	std::ostringstream oss;

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < columns; j++) {
			oss << std::fixed << std::setprecision(2) << std::setw(10)
				<< element[i * columns + j];
		}
		oss << std::endl;
	}

	return oss.str();
}

#include "matrix.h"
#include "fraction.h"
#include "utils.h"
#include "complexNum.h"
#include "vector.h"
#include <iostream>
#include <conio.h>
#include <string>

int menu(int& num) {
	std::cout << std::endl;
	std::cout << "MENU - Select an object to work with" << std::endl;
	std::cout << "Matrix - 1" << std::endl;
	std::cout << "Vector - 2" << std::endl;
	std::cout << "Fraction - 3" << std::endl;
	std::cout << "Complex number - 4" << std::endl;
	std::cout << "Exit the menu - 0" << std::endl;
	std::cout << std::endl;
	Utils::vvod(num, "Enter the number: ");
	std::cout << std::endl;
	return num;
}

int menuObj(int object, int& num) {
	std::cout << std::endl;
	std::cout << "MENU - ";
	switch (object) {
	case 1:
		std::cout << "Matrix" << std::endl;
		break;
	case 2:
		std::cout << "Vector" << std::endl;
		break;
	case 3:
		std::cout << "Fraction" << std::endl;
		break;
	case 4:
		std::cout << "Complex number" << std::endl;
		break;
	}
	std::cout << "Addition - 1" << std::endl;
	std::cout << "Subtraction - 2" << std::endl;
	std::cout << "Multiplication by an object - 3" << std::endl;
	std::cout << "Multiplication by a number - 4" << std::endl;
	std::cout << "Exit the menu - 0" << std::endl;
	std::cout << std::endl;
	Utils::vvod(num, "Enter the number: ");
	std::cout << std::endl;
	return num;
}

void workWithFraction(int actSelectNum) {
	Fraction f1, f2;
	f1.setNumerator();
	f1.setDenominator();

	if (actSelectNum != 4) {
		f2.setNumerator();
		f2.setDenominator();
	}

	IMath* res = nullptr;
	switch (actSelectNum) {
	case 1: res = f1 + f2; break;
	case 2: res = f1 - f2; break;
	case 3: res = f1 * f2; break;
	case 4: {
		double number;
		Utils::vvod(number, "Enter the number: ");
		res = f1 * number;
		break;
	}
	}

	std::cout << "Result: " << res->objectToString() << std::endl;
	delete res;
}

void workWithMatrix(int actSelectNum) {
	Matrix m1;
	m1.createMatrix();
	std::cout << m1.objectToString() << std::endl;

	Matrix m2;
	if (actSelectNum != 4) {
		m2.createMatrix();
		std::cout << m2.objectToString() << std::endl;
	}

	IMath* res = nullptr;
	switch (actSelectNum) {
	case 1:
		res = m1 + m2;
		break;
	case 2:
		res = m1 - m2;
		break;
	case 3:
		res = m1 * m2;
		break;
	case 4: {
		double number;
		Utils::vvod(number, "Enter the number: ");
		res = m1 * number;
		break;
	}
	}

	std::cout << "Result:" << std::endl;
	std::cout << res->objectToString() << std::endl;
	delete res;
}

void workWithVector(int actSelectNum) {
	Vector v1;
	Vector* v2 = nullptr;;
	if (actSelectNum != 4) {
		v2 = new Vector();
	}

	IMath* res = nullptr;
	switch (actSelectNum) {
		case 1: res = v1 + *v2; break;
		case 2: res = v1 - *v2; break;
		case 3: res = v1 * *v2; break;
		case 4: {
			double number;
			Utils::vvod(number, "Enter the number: ");
			res = v1 * number;
			break;
		}
	}
	std::cout << "Result: " << res->objectToString() << std::endl;
	delete res;
}

void workWithComplexNum(int actSelectNum) {
	ComplexNum c1, c2;
	c1.setName();
	c1.setX();
	c1.setY();

	if (actSelectNum != 4) {
		c2.setName();
		c2.setX();
		c2.setY();
	}

	IMath* res = nullptr;
	switch (actSelectNum) {
	case 1: res = c1 + c2; break;
	case 2: res = c1 - c2; break;
	case 3: res = c1 * c2; break;
	case 4: {
		double number;
		Utils::vvod(number, "Enter the number: ");
		res = c1 * number;
		break;
	}
	}

	std::cout << "Result: " << res->objectToString() << std::endl;
	delete res;
}

int main() {

	int objSelectNum;//это номер пункта выбора объекта
	int actSelectNum; //это номер пункта выбора действия с объектом

	do {
		menu(objSelectNum);//вызов основного меню
		if (objSelectNum >= 1 && objSelectNum <= 4) {
			try {
				switch (objSelectNum) {
				case 1:
					do {
						menuObj(objSelectNum, actSelectNum);//вызов меню действий с объектом
						if (actSelectNum >= 1 && actSelectNum <= 4) {
							workWithMatrix(actSelectNum);
						}
						else if (actSelectNum < 0 || actSelectNum > 4) {
							std::cout << "Invalid number." << std::endl;
						}
					} while (actSelectNum != 0);
					break;
				case 2:
					do {
						menuObj(objSelectNum, actSelectNum);//вызов меню действий с объектом
						if (actSelectNum >= 1 && actSelectNum <= 4) {
							workWithVector(actSelectNum);
						}
						else if (actSelectNum < 0 || actSelectNum > 4) {
							std::cout << "Invalid number." << std::endl;
						}
					} while (actSelectNum != 0);
					break;
				case 3:
					do {
						menuObj(objSelectNum, actSelectNum);//вызов меню действий с объектом
						if (actSelectNum >= 1 && actSelectNum <= 4) {
							workWithFraction(actSelectNum);
						}
						else if (actSelectNum < 0 || actSelectNum > 4) {
							std::cout << "Invalid number." << std::endl;
						}
					} while (actSelectNum != 0);
					break;
				case 4:
					do {
						menuObj(objSelectNum, actSelectNum);//вызов меню действий с объектом
						if (actSelectNum >= 1 && actSelectNum <= 4) {
							workWithComplexNum(actSelectNum);
						}
						else if (actSelectNum < 0 || actSelectNum > 4) {
							std::cout << "Invalid number." << std::endl;
						}
					} while (actSelectNum != 0);
					break;
				}
			}
			catch (const char* s) {
				std::cout << s << std::endl;
			}
		}
		else if (objSelectNum < 0 || objSelectNum > 4) {
			std::cout << "Invalid number." << std::endl;
		}
	} while (objSelectNum != 0);

	_getch();
	return 0;
}
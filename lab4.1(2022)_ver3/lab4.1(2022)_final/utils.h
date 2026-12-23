#ifndef UTILS_H
#define UTILS_H
#include <string>
#include <iostream>

class Matrix;
class Utils {
public:
	Utils() = delete;

	static void vvod(int& a, const std::string str);
	static void vvod(double& a, const std::string str);
	static void vvod(std::string& a, const std::string str);
};

#endif
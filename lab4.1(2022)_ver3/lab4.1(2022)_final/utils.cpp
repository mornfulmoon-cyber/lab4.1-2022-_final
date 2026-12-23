#include "utils.h"
#include <string>

void Utils::vvod(int& a, const std::string str) {
	std::cout << str;
	std::cin >> a;
}
void Utils::vvod(double& a, const std::string str) {
	std::cout << str;
	std::cin >> a;
}
void Utils::vvod(std::string& a, const std::string str) {
	std::cout << str;
	std::cin >> a;
}

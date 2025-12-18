#include <iostream>



int getVal() {

	std::cout << "Enter a num:";
	int num{};
	std::cin >> num;

	return num;
}
int doubleNumber(int x) {

	return x * 2;
}

int main() {

	std::cout<<doubleNumber(getVal());
}

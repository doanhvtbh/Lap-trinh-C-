#include <iostream>

//void hello(int x) {
//	std::cout << "Hello int\n";
//}

//void hello(bool x) {
//	std::cout << "Hello bool\n";
//}

int sum(int x, int y) {
	return x + y;
}

int main() {
	//hello(1);
	//hello(true);

	std::cout << sum(2, 3) << "\n";
	std::cout << 2 + 3 << "\n";

	return 0;
}
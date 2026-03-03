#include <iostream>

using namespace std;

int main() {
	int x = 10;

	int* p = &x;
	int& r = x;

	cout << &r << " " << &x;
}
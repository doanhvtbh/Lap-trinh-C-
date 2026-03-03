#include <iostream>

float program_1(float a1, float b1, float h1) {
	return a1 * b1 * h1;
}

float program_2(float a1, float b1, float h1) {
	return (a1 + b1) * 2 * h1;
}

float program_3(float a1, float b1, float h1) {
	return (a1 + b1) * 2 * h1 + a1 * b1 * 2;
}

float program_4(float a1, float b1, float h1) {
	return (a + b) * 2;
}

int main() {
	float a, b, h;
	std::cout << "Nhap lan luot a, b, h: "; std::cin >> a >> b >> h;

	std::cout << "Ket qua 1 - The tich: " << program_1(a, b, h) << "\n"
		<< "Ket qua 2 - Dien tich xung quanh: " << program_2(a, b, h) << "\n"
		<< "Ket qua 3 - Dien tich toan phan: " << program_3(a, b, h) << "\n"
		<< "Ket qua 4 - Chu vi: " << program_4(a, b, h);

}
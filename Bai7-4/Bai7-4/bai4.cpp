#include <iostream>

bool program_1(int n) {
	return (n % 2 == 0);
}

bool program_2(int n) {
	return (n >= 0);
}

bool program_3(int n) {
	if (n < 1) return false;
	for (int i = 2; i < n; i++)
	{
		if (n%i==0)
		{
			return false;
		}
	}
	return true;
}

int main() {
	int x;
	std::cout << "Nhap x: "; std::cin >> x;

	std::cout << "Ket qua 1: ";
	if (program_1(x))
	{
		std::cout << "So chan\n";
	}
	else {
		std::cout << "So le\n";
	}
	std::cout << "Ket qua 2: ";
	if (program_2(x))
	{
		std::cout << "So duong\n";
	}
	else
	{
		std::cout << "So am\n";
	}

	std::cout << "Ket qua 3: ";
	if (program_3(x))
	{
		std::cout << "So nguyen to";
	}
	else
	{
		std::cout << "Khong phai so nguyen to";
	}

	return 0;
}
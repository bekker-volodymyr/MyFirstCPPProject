#include <iostream> // включення бібліотеки введення та вивдення
int main() // вхідна точка в програму
{
	// однорядковий коментар

	int number = 10;
	long lNumber = 1212121;
	long long llNumber = 98432759843598236L;

	float fNumber = 18.6f;
	double dNumber = 18.9876786788;

	char symbol = '\n';

	bool booleanValue = true;

	int variable;

	const float PI = 3.14f;

	// PI = 78.6;

	//std::cout << variable << '\n';

	variable = 10;

	//std::cin >> variable;

	std::cout << variable << '\n';

	std::cout << ++variable << '\n';
	std::cout << variable << '\n';

	//variable++;
	//std::cout << variable << '\n';
	//variable--;
	//std::cout << variable << '\n';

	std::cout << "Hello World!\n";
	std::cout << 10 << ' ' << 78 << ' ' << 9.8 << '\n';
	std::cout << true << '\n';

	std::cout << 10 + 12 << '\n';
	std::cout << 10 - 12 << '\n';
	std::cout << 10 / 12 << '\n';
	std::cout << 10 * 12 << '\n';
	std::cout << 10 % 12 << '\n';

	std::cout << (10 == 12) << '\n';
	std::cout << (10 != 12) << '\n';
	std::cout << (10 > 12) << '\n';
	std::cout << (10 < 12) << '\n';
	std::cout << (10 >= 12) << '\n';
	std::cout << (10 <= 12) << '\n';
}

/*
	Це проєкт на C++
	Вступне заняття по програмуванню мовою C++
*/
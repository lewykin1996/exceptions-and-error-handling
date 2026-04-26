#include <iostream>
#include <string>
#include <Windows.h>

// Пользовательское исключение
class bad_length {};

int function(std::string str, int forbidden_length) {
	if (str.length() == forbidden_length) {
		throw bad_length(); // выбрасываем исключение
	}
	return str.length();
}

int main() {

	setlocale(LC_ALL, "Russian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int forbidden_length;
	std::string input;

	std::cout << "Введите запретную длину: ";
	std::cin >> forbidden_length;

	while (true) {
		std::cout << "Введите слово: ";
		std::cin >> input;

		try {
			int len = function(input, forbidden_length);
			std::cout << "Длина слова \"" << input << "\" равна " << len << std::endl;
		}
		catch (bad_length&) {
			std::cout << "Вы ввели слово запретной длины! До свидания" << std::endl;
			break;
		}
	}

	return 0;
}
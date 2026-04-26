#include <iostream>
#include "Triangle.h"
#include "RightTriangle.h"
#include "EquilateralTriangle.h"
#include "Square.h"
#include "ShapeException.h"

int main() {

	setlocale(LC_ALL, "Russian");

	try {
		Triangle t(3, 4, 5, 30, 60, 90);
		std::cout << t.get_info() << " создан\n";
	}
	catch (ShapeException& e) {
		std::cout << "Ошибка создания фигуры. Причина: " << e.what() << "\n";
	}

	try {
		Triangle bad(3, 4, 5, 50, 60, 90);
		std::cout << bad.get_info() << " создан\n";
	}
	catch (ShapeException& e) {
		std::cout << "Ошибка создания фигуры. Причина: " << e.what() << "\n";
	}

	try {
		Square s(5);
		std::cout << s.get_info() << " создан\n";
	}
	catch (ShapeException& e) {
		std::cout << "Ошибка создания фигуры. Причина: " << e.what() << "\n";
	}

	return 0;
}



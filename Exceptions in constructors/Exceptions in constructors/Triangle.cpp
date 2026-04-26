#include "Triangle.h"
#include <sstream>

Triangle::Triangle(int a, int b, int c, int A, int B, int C)
	: a(a), b(b), c(c), A(A), B(B), C(C)
{
	if (A + B + C != 180) {
		throw ShapeException("Сумма углов треугольника не равна 180");
	}

	if (C == 90 && (a*a + b * b != c * c)) {
		throw ShapeException("Не выполняется теорема Пифагора для прямоугольного треугольника");
	}
}

std::string Triangle::get_info() const {
	std::ostringstream oss;
	oss << "Треугольник (стороны " << a << ", " << b << ", " << c
		<< "; углы " << A << ", " << B << ", " << C << ")";
	return oss.str();
}
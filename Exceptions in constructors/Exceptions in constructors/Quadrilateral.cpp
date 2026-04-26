#include "Quadrilateral.h"
#include <sstream>

Quadrilateral::Quadrilateral(int a, int b, int c, int d,
	int A, int B, int C, int D)
	: a(a), b(b), c(c), d(d),
	A(A), B(B), C(C), D(D)
{
	if (A + B + C + D != 360) {
		throw ShapeException("Сумма углов четырёхугольника не равна 360");
	}
}

std::string Quadrilateral::get_info() const {
	std::ostringstream oss;
	oss << "Четырёхугольник (стороны "
		<< a << ", " << b << ", " << c << ", " << d << ")";
	return oss.str();
}
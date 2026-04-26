#include "RightTriangle.h"

RightTriangle::RightTriangle(int a, int b, int c, int A, int B)
	: Triangle(a, b, c, A, B, 90)
{
	if (C != 90) {
		throw ShapeException("Угол C должен быть равен 90");
	}
}
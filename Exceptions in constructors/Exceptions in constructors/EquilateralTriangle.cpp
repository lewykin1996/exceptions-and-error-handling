#include "EquilateralTriangle.h"

EquilateralTriangle::EquilateralTriangle(int a)
	: Triangle(a, a, a, 60, 60, 60)
{
	if (!(A == 60 && B == 60 && C == 60)) {
		throw ShapeException("Углы должны быть 60 градусов");
	}
}
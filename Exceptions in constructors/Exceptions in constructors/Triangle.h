#pragma once
#include "Figure.h"
#include "ShapeException.h"
#include <string>

class Triangle : public Figure {
protected:
	int a, b, c;
	int A, B, C;

public:
	Triangle(int a, int b, int c, int A, int B, int C);
	std::string get_info() const override;
};
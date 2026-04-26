#pragma once
#include "Figure.h"
#include "ShapeException.h"
#include <string>

class Quadrilateral : public Figure {
protected:
	int a, b, c, d;
	int A, B, C, D;

public:
	Quadrilateral(int a, int b, int c, int d,
		int A, int B, int C, int D);

	std::string get_info() const override;
};
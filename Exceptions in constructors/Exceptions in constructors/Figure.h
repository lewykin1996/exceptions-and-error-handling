#pragma once
#include <string>

class Figure {
public:
	virtual std::string get_info() const = 0;
	virtual ~Figure() = default;
};
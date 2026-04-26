#pragma once
#include <stdexcept>
#include <string>

class ShapeException : public std::domain_error {
public:
	explicit ShapeException(const std::string& message)
		: std::domain_error(message) {}
};
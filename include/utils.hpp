#ifndef UTILS_HPP
#define UTILS_HPP

#include <cmath>

inline constexpr double EPS = 0.00001;

constexpr bool equalf64(double a, double b) {
	return std::abs(a - b) < EPS;
}

#endif // !UTILS_HPP

#ifndef POINT3_HPP
#define POINT3_HPP

#include "utils.hpp"
#include "vec3.hpp"

struct point3 {
	double x = 0.0;
	double y = 0.0;
	double z = 0.0;

	static constexpr double w = 1.0;

	constexpr point3& operator+=(const vec3& other) {
		x += other.x;
		y += other.y;
		z += other.z;
		return *this;
	}

	constexpr point3& operator-=(const vec3& other) {
		x -= other.x;
		y -= other.y;
		z -= other.z;
		return *this;
	}

	constexpr bool operator==(const point3& other) const {
		return (equalf64(x, other.x) && equalf64(y, other.y) &&
		        equalf64(z, other.z));
	}
};

constexpr point3 operator+(point3 lhs, const vec3& rhs) {
	lhs += rhs;
	return lhs;
}

constexpr point3 operator+(const vec3& lhs, point3 rhs) {
	return rhs + lhs;
}

constexpr point3 operator-(point3 lhs, const vec3& rhs) {
	lhs -= rhs;
	return lhs;
}

constexpr vec3 operator-(const point3& lhs, const point3& rhs) {
	return vec3{.x = lhs.x - rhs.x, .y = lhs.y - rhs.y, .z = lhs.z - rhs.z};
}

#endif // !POINT3_HPP

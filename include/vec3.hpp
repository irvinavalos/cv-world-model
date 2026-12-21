#ifndef VEC3_HPP
#define VEC3_HPP

#include "utils.hpp"

#include <cmath>

struct vec3 {
	double x = 0.0;
	double y = 0.0;
	double z = 0.0;

	static constexpr double w = 0.0;

	constexpr vec3& operator+=(const vec3& other) {
		x += other.x;
		y += other.y;
		z += other.z;
		return *this;
	}

	constexpr vec3& operator-=(const vec3& other) {
		x -= other.x;
		y -= other.y;
		z -= other.z;
		return *this;
	}

	constexpr vec3& operator*=(double a) {
		x *= a;
		y *= a;
		z *= a;
		return *this;
	}

	constexpr vec3& operator/=(double a) {
		x /= a;
		y /= a;
		z /= a;
		return *this;
	}

	constexpr vec3 operator-() const {
		return vec3{.x = -x, .y = -y, .z = -z};
	}

	constexpr bool operator==(const vec3& other) const {
		return (equalf64(x, other.x) && equalf64(y, other.y) &&
		        equalf64(z, other.z));
	}
};

constexpr vec3 operator+(vec3 lhs, const vec3& rhs) {
	lhs += rhs;
	return lhs;
}

constexpr vec3 operator-(vec3 lhs, const vec3& rhs) {
	lhs -= rhs;
	return lhs;
}

constexpr vec3 operator*(vec3 lhs, double rhs) {
	lhs *= rhs;
	return lhs;
}

constexpr vec3 operator*(double lhs, vec3 rhs) {
	return rhs * lhs;
}

constexpr vec3 operator/(vec3 lhs, double rhs) {
	lhs /= rhs;
	return lhs;
}

constexpr double dot(vec3 u, vec3 v) {
	return u.x * v.x + u.y * v.y + u.z * v.z;
}

constexpr vec3 cross(vec3 u, vec3 v) {
	return vec3{.x = u.y * v.z - u.z * v.y,
	            .y = u.z * v.x - u.x * v.z,
	            .z = u.x * v.y - u.y * v.x};
}

inline double magnitude(vec3 u) {
	return std::sqrt(dot(u, u));
}

inline vec3 normalize(vec3 u) {
	return u / magnitude(u);
}

#endif // !VEC3_HPP

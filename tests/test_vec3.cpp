#include "doctest.h"
#include "io.hpp"
#include "vec3.hpp"

#include <cmath>

TEST_SUITE("vec3") {
	TEST_CASE("A vector has x, y, z and w = 0") {
		vec3 v{4.3, -4.2, 3.1};

		CHECK(equalf64(v.x, 4.3));
		CHECK(equalf64(v.y, -4.2));
		CHECK(equalf64(v.z, 3.1));
		CHECK(equalf64(vec3::w, 0.0));
	}

	TEST_CASE("Subtracting two vectors") {
		vec3 v1{3, 2, 1};
		vec3 v2{5, 6, 7};

		CHECK(v1 - v2 == vec3{-2, -4, -6});
	}

	TEST_CASE("Subtracting a vector from the zero vector") {
		vec3 zero{0, 0, 0};
		vec3 v{1, -2, 3};

		CHECK(zero - v == vec3{-1, 2, -3});
	}

	TEST_CASE("Negating a vector") {
		vec3 v{1, -2, 3};

		CHECK(-v == vec3{-1, 2, -3});
	}

	TEST_CASE("Multiplying a vector by a scalar") {
		vec3 v{1, -2, 3};

		CHECK(v * 3.5 == vec3{3.5, -7, 10.5});
		CHECK(3.5 * v == vec3{3.5, -7, 10.5});
	}

	TEST_CASE("Multiplying a vector by a fraction") {
		vec3 v{1, -2, 3};

		CHECK(v * 0.5 == vec3{0.5, -1, 1.5});
	}

	TEST_CASE("Dividing a vector by a scalar") {
		vec3 v{1, -2, 3};

		CHECK(v / 2 == vec3{0.5, -1, 1.5});
	}

	TEST_CASE("Computing the magnitude of a vector") {
		CHECK(equalf64(magnitude(vec3{1, 0, 0}), 1.0));
		CHECK(equalf64(magnitude(vec3{0, 1, 0}), 1.0));
		CHECK(equalf64(magnitude(vec3{0, 0, 1}), 1.0));
		CHECK(equalf64(magnitude(vec3{1, 2, 3}), std::sqrt(14.0)));
		CHECK(equalf64(magnitude(vec3{-1, -2, -3}), std::sqrt(14.0)));
	}

	TEST_CASE("Normalizing a vector") {
		CHECK(normalize(vec3{4, 0, 0}) == vec3{1, 0, 0});
		CHECK(normalize(vec3{1, 2, 3}) == vec3{0.26726, 0.53452, 0.80178});
	}

	TEST_CASE("The magnitude of a normalized vector is 1") {
		vec3 v{1, 2, 3};

		CHECK(equalf64(magnitude(normalize(v)), 1.0));
	}

	TEST_CASE("The dot product of two vectors") {
		vec3 a{1, 2, 3};
		vec3 b{2, 3, 4};

		CHECK(equalf64(dot(a, b), 20.0));
	}

	TEST_CASE("The cross product of two vectors") {
		vec3 a{1, 2, 3};
		vec3 b{2, 3, 4};

		CHECK(cross(a, b) == vec3{-1, 2, -1});
		CHECK(cross(b, a) == vec3{1, -2, 1});
	}
}

#include "doctest.h"
#include "io.hpp"
#include "point3.hpp"
#include "vec3.hpp"

TEST_SUITE("point3") {
	TEST_CASE("A point has x, y, z and w = 1") {
		point3 p{4.3, -4.2, 3.1};

		CHECK(equalf64(p.x, 4.3));
		CHECK(equalf64(p.y, -4.2));
		CHECK(equalf64(p.z, 3.1));
		CHECK(equalf64(point3::w, 1.0));
	}

	TEST_CASE("Adding a vector to a point") {
		point3 p{3, -2, 5};
		vec3 v{-2, 3, 1};

		CHECK(p + v == point3{1, 1, 6});
		CHECK(v + p == point3{1, 1, 6});
	}

	TEST_CASE("Subtracting two points") {
		point3 p1{3, 2, 1};
		point3 p2{5, 6, 7};

		CHECK(p1 - p2 == vec3{-2, -4, -6});
	}

	TEST_CASE("Subtracting a vector from a point") {
		point3 p{3, 2, 1};
		vec3 v{5, 6, 7};

		CHECK(p - v == point3{-2, -4, -6});
	}
}

template <typename A, typename B>
concept addable = requires(A a, B b) { a + b; };

template <typename A, typename B>
concept subtractable = requires(A a, B b) { a - b; };

template <typename A>
concept scalable = requires(A a) { a * 2.0; };

template <typename A>
concept negatable = requires(A a) { -a; };

static_assert(!addable<point3, point3>, "point + point should not compile");
static_assert(!subtractable<vec3, point3>, "vec - point should not compile");
static_assert(!scalable<point3>, "point * scalar should not compile");
static_assert(!negatable<point3>, "-point should not compile");

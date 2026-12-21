#ifndef IO_HPP
#define IO_HPP

#include <concepts>
#include <format>
#include <ostream>

template <typename T>
concept tuple3 = requires(T a) {
	{ a.x } -> std::convertible_to<double>;
	{ a.y } -> std::convertible_to<double>;
	{ a.z } -> std::convertible_to<double>;
	{ a.w } -> std::convertible_to<double>;
};

template <tuple3 T> struct std::formatter<T> {
	constexpr auto parse(std::format_parse_context& ctx) {
		return ctx.begin();
	}

	auto format(const T& u, auto& ctx) const {
		return std::format_to(ctx.out(), "({}, {}, {}, {})", u.x, u.y, u.z,
		                      u.w);
	}
};

template <tuple3 T> std::ostream& operator<<(std::ostream& os, const T& u) {
	return os << std::format("{}", u);
}

#endif // !IO_HPP

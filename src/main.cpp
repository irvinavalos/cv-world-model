#include "point3.hpp"
#include "vec3.hpp"

#include <print>

struct projectile {
	point3 position;
	vec3 velocity;
};

struct environment {
	vec3 gravity;
	vec3 wind;
};

projectile tick(environment env, projectile proj) {
	auto position = proj.position + proj.velocity;
	auto velocity = proj.velocity + env.gravity + env.wind;
	return projectile(position, velocity);
}

int main() {
	auto p = projectile(point3(0, 1, 0), normalize(vec3(1, 1, 0)));
	auto e = environment(vec3(0, -0.1, 0), vec3(-0.01, 0, 0));

	for (int i = 0; i < 17; i++) {
		std::println("x = {}, y = {}", p.position.x, p.position.y);
		p = tick(e, p);
	}

	return 0;
}

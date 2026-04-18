
#include "../include/Simulation.h"
#include <cstdlib>

void Simulation::update(double dt) {
    if (paused) return;

    for (size_t i = 0; i < bodies.size(); i++) {
        Vector2D force(0,0);

        for (size_t j = 0; j < bodies.size(); j++) {
            if (i == j) continue;

            Vector2D diff = bodies[j].position - bodies[i].position;
            double dist = diff.magnitude() + 1e-5;

            double f = G * bodies[i].mass * bodies[j].mass / (dist * dist);
            force = force + diff * (f / dist);
        }

        Vector2D acc = force / bodies[i].mass;
        bodies[i].velocity = bodies[i].velocity + acc * dt * timeScale;
    }

    for (auto &b : bodies)
        b.position = b.position + b.velocity * dt * timeScale;
}

void Simulation::addRandomBody() {
    bodies.emplace_back(rand()%50+10,
        Vector2D(rand()%800, rand()%600),
        Vector2D(rand()%10-5, rand()%10-5));
}

void Simulation::togglePause() {
    paused = !paused;
}

void Simulation::loadSolarSystem() {
    bodies.clear();
    bodies.emplace_back(10000, Vector2D(400,300), Vector2D(0,0));
    bodies.emplace_back(10, Vector2D(400,100), Vector2D(3,0));
}

double Simulation::computeTotalEnergy() const {
    double energy = 0;
    for (auto &b : bodies) {
        double v = b.velocity.magnitude();
        energy += 0.5 * b.mass * v * v;
    }
    return energy;
}

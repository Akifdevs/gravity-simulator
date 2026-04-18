
#include <SFML/Graphics.hpp>
#include "../include/Simulation.h"

int main() {
    sf::RenderWindow window(sf::VideoMode(800,600), "Gravity Sim Pro");
    Simulation sim;
    sim.loadSolarSystem();

    sf::Clock clock;

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::Space) sim.togglePause();
                if (event.key.code == sf::Keyboard::A) sim.addRandomBody();
            }
        }

        float dt = clock.restart().asSeconds();
        sim.update(dt);

        window.clear();

        for (auto &b : sim.bodies) {
            sf::CircleShape shape(b.radius);
            shape.setPosition(b.position.x, b.position.y);
            window.draw(shape);
        }

        window.display();
    }
}

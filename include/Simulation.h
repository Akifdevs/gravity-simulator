
#pragma once
#include <vector>
#include "Body.h"

class Simulation {
public:
    std::vector<Body> bodies;
    double G = 0.1;
    double timeScale = 1.0;
    bool paused = false;

    void update(double dt);
    void addRandomBody();
    void togglePause();
    void loadSolarSystem();
    double computeTotalEnergy() const;
};

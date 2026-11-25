#include "engine.h"

Engine::Engine(int newHp, double newDp)
{
    horsepower = newHp;
    displacement = newDp;
}

int Engine::getHorsepower() {
    return horsepower;
}

void Engine::setHorsepower(int i) {
    horsepower = i;
}

double Engine::getDisplacement() {
    return displacement;
}

void Engine::setDisplacement(double d) {
    displacement = d;
}
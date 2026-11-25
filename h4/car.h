#ifndef CAR_H
#define CAR_H
#include <memory>
#include <string>
#include "engine.h"
#include "wheel.h"

class Car
{
private:
    string model;
    string brand;
    std::unique_ptr<Engine> objEngine;
    std::unique_ptr<Wheel> objWheel1;
    std::unique_ptr<Wheel> objWheel2;
    std::unique_ptr<Wheel> objWheel3;
    std::unique_ptr<Wheel> objWheel4;
public:
    Car(string, string);
    void setEngine();
    void setWheels();
    string getModel() const;
    void setModel(string);
    string getBrand() const;
    void setBrand(string);
    void printDetails();
};

#endif // CAR_H

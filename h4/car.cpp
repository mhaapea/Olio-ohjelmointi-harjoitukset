#include "car.h"
#include <iostream>

Car::Car(string newBrand, string newModel)
{
    brand = newBrand;
    model = newModel;
}

void Car::setEngine()
{
    objEngine = make_unique<Engine>(150, 2.0);
}

void Car::setWheels()
{
    objWheel1 = make_unique<Wheel>(17, "kesarengas");
    objWheel2 = make_unique<Wheel>(17, "kesarengas");
    objWheel3 = make_unique<Wheel>(17, "kesarengas");
    objWheel4 = make_unique<Wheel>(17, "kesarengas");
}

string Car::getModel() const
{
    return model;
}

void Car::setModel(string s)
{
    model = s;
}

string Car::getBrand() const
{
    return brand;
}

void Car::setBrand(string s)
{
    brand = s;
}

void Car::printDetails()
{
    std::cout<<"Auto: "<<brand<<" "<<model<<endl;
    std::cout<<"Moottori: "<<objEngine->getHorsepower()<<" hp "<<objEngine->getDisplacement()<<" L"<<endl;
    std::cout<<"Rengas 1: "<<objWheel1->getSize()<<" tuumaa "<<objWheel1->getType()<<endl;
    std::cout<<"Rengas 2: "<<objWheel2->getSize()<<" tuumaa "<<objWheel2->getType()<<endl;
    std::cout<<"Rengas 3: "<<objWheel3->getSize()<<" tuumaa "<<objWheel3->getType()<<endl;
    std::cout<<"Rengas 4: "<<objWheel4->getSize()<<" tuumaa "<<objWheel3->getType()<<endl;
}

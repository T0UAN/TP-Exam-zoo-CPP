#ifndef BIRD_H
#define BIRD_H

#include "Animal.h"
#include <string>
#include <iostream>

using namespace std;

class Bird : public Animal {
private:
    double wingspan;

public:
    // Constructors
    Bird();
    Bird(string name, string color, string diet, string habitat, 
         string sounds, bool isPet, int age, double weight, double height, 
         double wingspan);
    Bird(const Bird& other);

    // Getters and Setters
    void setWingspan(double w);
    double getWingspan() const;

    // Overridden method
    void printInfo() const override;
};

#endif
#ifndef MAMMAL_H
#define MAMMAL_H

#include "Animal.h"
#include <string> // Required if not included in Animal.h

using namespace std; // Often used in student projects, though std::string is safer in headers

class Mammal : public Animal {
private:
    string furColor;

public:
    // --- Constructors ---
    Mammal();
    Mammal(string name, string color, string diet, string habitat,
           string sounds, bool isPet, int age, double weight, double height,
           string furColor);
    Mammal(const Mammal& other);

    // --- Getters & Setters ---
    void setFurColor(const string& f);
    string getFurColor() const;

    // --- Virtual Method Overrides ---
    void printInfo() const override;
};

#endif
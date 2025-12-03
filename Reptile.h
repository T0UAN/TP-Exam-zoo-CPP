#ifndef REPTILE_H
#define REPTILE_H

#include "Animal.h"
#include <string>

using namespace std;

class Reptile : public Animal {
private:
    string scalePattern;

public:
    // --- Constructors ---
    Reptile();
    Reptile(string name, string color, string diet, string habitat,
            string sounds, bool isPet, int age, double weight, double height,
            string pattern);
    Reptile(const Reptile& other);

    // --- Getters & Setters ---
    void setScalePattern(const string& p);
    string getScalePattern() const;

    // --- Virtual Method Overrides ---
    void printInfo() const override;
};

#endif
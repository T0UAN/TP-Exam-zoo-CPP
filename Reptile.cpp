#include "Reptile.h"
#include <iostream>

using namespace std;

// --- Constructors ---

// Default Constructor
Reptile::Reptile() : Animal(), scalePattern("Unknown") {}

// Parameterized Constructor
Reptile::Reptile(string n, string c, string d, string h,
                 string s, bool p, int a, double w, double he,
                 string pattern)
    : Animal(n, c, d, h, s, p, a, w, he), scalePattern(pattern) {}

// Copy Constructor
Reptile::Reptile(const Reptile& o)
    : Animal(o), scalePattern(o.scalePattern) {}

// --- Getters & Setters ---

void Reptile::setScalePattern(const string& p) { 
    scalePattern = p; 
}

string Reptile::getScalePattern() const { 
    return scalePattern; 
}

// --- Methods ---

void Reptile::printInfo() const {
    cout << "Animal of type Reptile:\n";
    cout << "Name: "          << name << "\n";
    cout << "Color: "         << color << "\n";
    cout << "Scale Pattern: " << scalePattern << "\n"; // Specific to Reptile
    cout << "Diet: "          << diet << "\n";
    cout << "Habitat: "       << habitat << "\n";
    cout << "Age: "           << age << " y's old\n";
    cout << (isPet ? "This animal is a pet\n" : "This animal is not a pet\n");
    cout << "Weight: "        << weight << "kg\n";
    cout << "Height: "        << height << "cm\n";
}
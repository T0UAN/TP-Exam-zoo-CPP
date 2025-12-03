#include "Mammal.h"
#include <iostream>

using namespace std;

// --- Constructors ---

// Default Constructor
Mammal::Mammal() : Animal(), furColor("Unknown") {}

// Parameterized Constructor
Mammal::Mammal(string n, string c, string d, string h,
               string s, bool p, int a, double w, double he,
               string fur)
    : Animal(n, c, d, h, s, p, a, w, he), furColor(fur) {}

// Copy Constructor
Mammal::Mammal(const Mammal& o)
    : Animal(o), furColor(o.furColor) {}

// --- Getters & Setters ---

void Mammal::setFurColor(const string& f) { 
    furColor = f; 
}

string Mammal::getFurColor() const { 
    return furColor; 
}

// --- Methods ---

void Mammal::printInfo() const {
    cout << "Animal of type Mammal:\n";
    cout << "Name: "      << name << "\n";
    cout << "Color: "     << color << "\n";
    cout << "Fur Color: " << furColor << "\n"; // Specific to Mammal
    cout << "Diet: "      << diet << "\n";
    cout << "Habitat: "   << habitat << "\n";
    cout << "Age: "       << age << " years old\n";
    cout << (isPet ? "This animal is a pet\n" : "This animal is not a pet\n");
    cout << "Weight: "    << weight << "kg\n";
    cout << "Height: "    << height << "cm\n";
}
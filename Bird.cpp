#include "Bird.h"

// Default Constructor
Bird::Bird() : Animal(), wingspan(0.0) {}

// Parameterized Constructor
Bird::Bird(string name, string color, string diet, string habitat, 
           string sounds, bool isPet, int age, double weight, double height, 
           double wingspan)
    : Animal(name, color, diet, habitat, sounds, isPet, age, weight, height), 
      wingspan(wingspan) {}

// Copy Constructor
Bird::Bird(const Bird& other) : Animal(other), wingspan(other.wingspan) {}

// Setters & Getters
void Bird::setWingspan(double w) {
    wingspan = w;
}

double Bird::getWingspan() const {
    return wingspan;
}

// Print Info
void Bird::printInfo() const {
    cout << "--- Bird Information ---" << endl;
    // We use getters (getName(), etc.) assuming member variables in Animal are private.
    // If they are protected, you can use 'name', 'color' directly.
    cout << "Name: " << getName() << endl;
    cout << "Color: " << getColor() << endl;
    cout << "Diet: " << getDiet() << endl;
    cout << "Habitat: " << getHabitat() << endl;
    cout << "Sounds: " << getSounds() << endl;
    cout << "Is Pet: " << (getIsPet() ? "Yes" : "No") << endl;
    cout << "Age: " << getAge() << " years" << endl;
    cout << "Weight: " << getWeight() << " kg" << endl;
    cout << "Height: " << getHeight() << " m" << endl;
    cout << "Wingspan: " << wingspan << " m" << endl;
}
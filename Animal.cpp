#include "Animal.h"
#include <iostream>

// Constructeur par défaut : valeurs vides pour éviter les bugs
Animal::Animal()
    : name("Unknown"), color("Unknown"), diet("Unknown"),
      habitat("Unknown"), sounds("Unknown"), isPet(false),
      age(0), weight(0), height(0) {}

// Constructeur avec paramètres : on utilise la liste d'initialisation (plus rapide)
Animal::Animal(string n, string c, string d, string h,
               string s, bool p, int a, double w, double he)
    : name(n), color(c), diet(d), habitat(h),
      sounds(s), isPet(p), age(a), weight(w), height(he) {}

Animal::Animal(const Animal& o)
    : name(o.name), color(o.color), diet(o.diet),
      habitat(o.habitat), sounds(o.sounds),
      isPet(o.isPet), age(o.age), weight(o.weight), height(o.height) {}

// --- Getters & Setters classiques ---
void Animal::setName(const string& n) { name = n; }
string Animal::getName() const { return name; }

void Animal::setColor(const string& c) { color = c; }
string Animal::getColor() const { return color; }

void Animal::setDiet(const string& d) { diet = d; }
string Animal::getDiet() const { return diet; }

void Animal::setHabitat(const string& h) { habitat = h; }
string Animal::getHabitat() const { return habitat; }

void Animal::setSounds(const string& s) { sounds = s; }
string Animal::getSounds() const { return sounds; }

void Animal::setIsPet(bool p) { isPet = p; }
bool Animal::getIsPet() const { return isPet; }

void Animal::setAge(int a) { age = a; }
int Animal::getAge() const { return age; }

void Animal::setWeight(double w) { weight = w; }
double Animal::getWeight() const { return weight; }

void Animal::setHeight(double h) { height = h; }
double Animal::getHeight() const { return height; }

void Animal::make_sound() const {
    cout << "Sound: " << sounds << endl;
}

// Méthode virtuelle : affiche les infos de base. 
// Les classes filles ajouteront leurs spécificités.
void Animal::printInfo() const {
    cout << "Animal of unknown type:\n";
    cout << "Name: " << name << "\n";
    cout << "Color: " << color << "\n";
    cout << "Diet: " << diet << "\n";
    cout << "Habitat: " << habitat << "\n";
    cout << "Age: " << age << " y's old\n";
    cout << (isPet ? "This animal is a pet\n" : "This animal is not a pet\n");
    cout << "Weight: " << weight << "kg\n";
    cout << "Height: " << height << "cm\n";
}
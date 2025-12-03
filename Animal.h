#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
using namespace std;

class Animal {
// Protected : permet aux classes filles (Mammal, Bird...) d'accéder direct aux variables
protected:
    string name;
    string color;
    string diet;
    string habitat;
    string sounds;
    bool isPet;
    int age;
    double weight;
    double height;

public:
    Animal();
    Animal(string name, string color, string diet, string habitat,
           string sounds, bool isPet, int age, double weight, double height);
    Animal(const Animal& other);

    // Getters / Setters
    void setName(const string& n);
    string getName() const;

    void setColor(const string& c);
    string getColor() const;

    void setDiet(const string& d);
    string getDiet() const;

    void setHabitat(const string& h);
    string getHabitat() const;

    void setSounds(const string& s);
    string getSounds() const;

    void setIsPet(bool p);
    bool getIsPet() const;

    void setAge(int a);
    int getAge() const;

    void setWeight(double w);
    double getWeight() const;

    void setHeight(double h);
    double getHeight() const;

    void make_sound() const;

    // Virtual permet le polymorphisme : appelle la fonction de l'enfant (ex: Mammal) au lieu de celle-ci
    virtual void printInfo() const;

    // Destructeur virtuel obligatoire pour éviter les fuites de mémoire lors de la suppression
    virtual ~Animal() {};
};

#endif
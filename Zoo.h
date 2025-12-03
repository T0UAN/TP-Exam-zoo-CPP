#ifndef ZOO_H
#define ZOO_H

#include <vector>
#include <string>
#include "Animal.h"

using namespace std;

class Zoo {
private:
    string name;
    static int MAX_CAPACITY; // Shared limit for all Zoo instances
    vector<Animal*> animals; // Container for polymorphic animal objects

public:
    // --- Constructors & Destructor ---
    Zoo();
    Zoo(string name);
    Zoo(const Zoo& other);
    ~Zoo();

    // --- Getters & Setters ---
    void setName(const string& n);
    string getName() const;

    // --- Management Methods ---
    void listAnimals() const;
    bool addAnimal(Animal* a);
    int searchAnimalByName(const string& n) const;
    bool removeAnimalByName(const string& n);

    // --- Analytics & AI Methods ---
    string predictTypeWithKnn(Animal* targetAnimal, int k, const string& mode) const;
    double averageAgeForType(const string& type) const;
};

#endif
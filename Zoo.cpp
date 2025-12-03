#include "Zoo.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"
#include "KNNDouble.h"
#include "KNNString.h"
#include <map>
#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

// Static member initialization
int Zoo::MAX_CAPACITY = 50;

// --- Constructors & Destructor ---

Zoo::Zoo() : name("Unknown") {}

Zoo::Zoo(string n) : name(n) {}

Zoo::Zoo(const Zoo& o) : name(o.name) {
    // Note: This copies the pointers, not the objects themselves. 
    // Both Zoos will point to the same Animal instances.
    for (auto* a : o.animals) {
        animals.push_back(a); 
    }
}

Zoo::~Zoo() {
    // If the Zoo owns the animals, they should be deleted here.
    // Assuming external management based on current logic, but usually:
    // for (auto* a : animals) delete a;
}

// --- Getters & Setters ---

void Zoo::setName(const string& n) { name = n; }

string Zoo::getName() const { return name; }

// --- Management Methods ---

void Zoo::listAnimals() const {
    if (animals.empty()) {
        cout << "The zoo is empty.\n";
        return;
    }
    for (auto* a : animals) {
        a->printInfo();
        cout << "-------------------\n";
    }
}

bool Zoo::addAnimal(Animal* a) {
    if (animals.size() >= MAX_CAPACITY) return false;

    // Insert in sorted order based on Name
    auto pos = lower_bound(animals.begin(), animals.end(), a,
        [](Animal* x, Animal* y) { return x->getName() < y->getName(); });

    animals.insert(pos, a);
    return true;
}

int Zoo::searchAnimalByName(const string& n) const {
    int low = 0, high = animals.size() - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (animals[mid]->getName() == n) return mid;
        if (animals[mid]->getName() < n) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

bool Zoo::removeAnimalByName(const string& n) {
    int idx = searchAnimalByName(n);
    if (idx == -1) return false;
    
    // Note: This removes the pointer from the list but does not delete the object memory.
    animals.erase(animals.begin() + idx);
    return true;
}

// --- Analytics Methods ---

double Zoo::averageAgeForType(const string& t) const {
    int sum = 0, count = 0;

    for (auto* a : animals) {
        if ((t == "Mammal"  && dynamic_cast<Mammal*>(a)) ||
            (t == "Bird"    && dynamic_cast<Bird*>(a)) ||
            (t == "Reptile" && dynamic_cast<Reptile*>(a))) {
            sum += a->getAge();
            count++;
        }
    }
    if (count == 0) return 0.0;
    return double(sum) / count;
}

string Zoo::predictTypeWithKnn(Animal* targetAnimal, int k, const string& mode) const {
    if (animals.empty()) return "Unknown";

    // Prepare labels
    vector<string> labels;  
    labels.reserve(animals.size());

    // --- Numerical Mode (Weight, Height) ---
    if (mode == "numerical") {
        vector<pair<double, double>> trainData;
        trainData.reserve(animals.size());

        for (auto* a : animals) {
            trainData.push_back({ a->getWeight(), a->getHeight() });

            if (dynamic_cast<Mammal*>(a)) labels.push_back("Mammal");
            else if (dynamic_cast<Bird*>(a)) labels.push_back("Bird");
            else if (dynamic_cast<Reptile*>(a)) labels.push_back("Reptile");
            else labels.push_back("Unknown");
        }

        pair<double, double> target = { targetAnimal->getWeight(), targetAnimal->getHeight() };

        KNNDouble knn(k);
        auto neighbors = knn.findNearestNeighbours(trainData, target);

        // Majority Vote
        map<string, int> votes;
        for (int idx : neighbors) {
            if (idx >= 0 && idx < labels.size()) {
                votes[labels[idx]]++;
            }
        }

        if (votes.empty()) return "Unknown";

        auto best = max_element(votes.begin(), votes.end(),
                [](const auto& a, const auto& b) { return a.second < b.second; });
        return best->first;
    }
    // --- Categorical Mode (Color, Diet, Habitat, Sounds) ---
    else if (mode == "categorical") {
        vector<vector<string>> trainData;
        trainData.reserve(animals.size());

        for (auto* a : animals) {
            trainData.push_back({
                a->getColor(),
                a->getDiet(),
                a->getHabitat(),
                a->getSounds()
            });

            if (dynamic_cast<Mammal*>(a)) labels.push_back("Mammal");
            else if (dynamic_cast<Bird*>(a)) labels.push_back("Bird");
            else if (dynamic_cast<Reptile*>(a)) labels.push_back("Reptile");
            else labels.push_back("Unknown");
        }

        vector<string> target = {
            targetAnimal->getColor(),
            targetAnimal->getDiet(),
            targetAnimal->getHabitat(),
            targetAnimal->getSounds()
        };

        KNNString knn(k);
        auto neighbors = knn.findNearestNeighbours(trainData, target);

        map<string, int> votes;
        for (int idx : neighbors) {
            if (idx >= 0 && idx < labels.size()) {
                votes[labels[idx]]++;
            }
        }

        if (votes.empty()) return "Unknown";

        auto best = max_element(votes.begin(), votes.end(),
                [](const auto& a, const auto& b) { return a.second < b.second; });
        return best->first;
    }

    return "Unknown";
}
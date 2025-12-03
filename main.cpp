#include <iostream>
#include <string>
#include <vector>

// Inclusion des classes de la hiérarchie
#include "Zoo.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"

using namespace std;

int main() {
    // 1. Création de l'instance principale : Le Zoo
    Zoo myZoo("Mon Zoo");

    // 2. Instanciation dynamique (utilisation du tas / heap)
    // On utilise le polymorphisme : Pointeur de type 'Animal*' pointant vers des classes dérivées.
    Animal* simba = new Mammal("Simba", "Or", "Viande", "Savane", "Rugissement", false, 5, 190.0, 1.2, "Dore");
    Animal* rio = new Bird("Rio", "Bleu", "Graines", "Foret", "Gazouillis", 2, true, 1.5, 0.25, 0.40);
    Animal* kaa = new Reptile("Kaa", "Vert", "Viande", "Jungle", "Sifflement", false, 10, 30.5, 0.2, "Diamant");

    // --- Tests individuels ---
    cout << "test individuel" << endl;
    
    // Appel d'une méthode de la classe de base (Animal)
    cout << "Nom : " << simba->getName() << endl;
    
    cout << "Son de Rio : ";
    // Appel d'une méthode virtuelle : la version spécifique de Bird sera exécutée
    rio->make_sound(); 
    cout << endl;

    // --- Gestion du Zoo ---
    // Ajout des pointeurs dans le vecteur du Zoo
    myZoo.addAnimal(simba);
    myZoo.addAnimal(rio);
    myZoo.addAnimal(kaa);

    // Itération et affichage (supposant que listAnimals utilise des méthodes virtuelles)
    cout << "\n animaux du zoo" << endl;
    myZoo.listAnimals();
    
    // Note : Si la classe Zoo ne gère pas la suppression dans son destructeur,
    // il faudrait ajouter des 'delete' ici pour éviter les fuites de mémoire.
    return 0;
}
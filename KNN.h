#ifndef KNN_H
#define KNN_H

#include <vector>
#include <algorithm>

template <typename T>
class KNN {
protected:
    int k; // Nombre de voisins à chercher

public:
    KNN() : k(1) {}
    KNN(int k) : k(k) {}

    int getK() const { return k; }

    // Méthode abstraite : la classe fille devra définir comment calculer la distance
    virtual double similarityMeasure(const T& a, const T& b) = 0;

    std::vector<int> findNearestNeighbours(std::vector<T>& trainData, T& target) {
        // Stocke les paires (distance, index d'origine)
        std::vector<std::pair<double,int>> dist_index;

        // 1. Calcule la distance pour chaque point de données
        for (int i = 0; i < (int)trainData.size(); i++) {
            double d = similarityMeasure(trainData[i], target);
            dist_index.push_back({d, i});
        }

        // 2. Trie les résultats du plus proche au plus loin
        std::sort(dist_index.begin(), dist_index.end(),
            [](auto& x, auto& y){ return x.first < y.first; });

        // 3. Récupère les indices des k premiers voisins
        std::vector<int> neigh;
        for (int i = 0; i < k && i < (int)dist_index.size(); i++)
            neigh.push_back(dist_index[i].second);

        return neigh;
    }
};

#endif
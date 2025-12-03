#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H

#include "KNN.h"
#include <cmath>

// Classe concrète : Spécialise KNN pour traiter des points 2D (x, y)
class KNNDouble : public KNN<std::pair<double,double>> {
public:
    // Constructeur : transmet simplement k à la classe mère
    KNNDouble(int k) : KNN(k) {}

    // Implémentation du calcul de distance pour deux points 2D
    double similarityMeasure(const std::pair<double,double>& a,
                             const std::pair<double,double>& b) override {
        double dx = a.first  - b.first;
        double dy = a.second - b.second;
        // Retourne la distance Euclidienne (théorème de Pythagore)
        return std::sqrt(dx*dx + dy*dy);
    }
};

#endif
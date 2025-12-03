#ifndef KNNSTRING_H
#define KNNSTRING_H

#include "KNN.h"
#include <string>
#include <vector>
#include <algorithm>
#include <initializer_list>

// Classe concrète : Spécialise KNN pour des vecteurs de chaînes (ex: données catégorielles)
class KNNString : public KNN<std::vector<std::string>> {
public:
    KNNString(int k) : KNN(k) {}

    // Algorithme de Levenshtein : calcule la "distance" d'édition entre deux mots
    int levenshtein(const std::string& s1, const std::string& s2) {
        int n = s1.size(), m = s2.size();
        std::vector<std::vector<int>> dp(n + 1, std::vector<int>(m + 1));

        for (int i = 0; i <= n; i++) dp[i][0] = i;
        for (int j = 0; j <= m; j++) dp[0][j] = j;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                int cost = (s1[i - 1] == s2[j - 1]) ? 0 : 1;
                
                // Prend le minimum entre suppression, insertion ou substitution
                dp[i][j] = std::min({
                    dp[i - 1][j] + 1,
                    dp[i][j - 1] + 1,
                    dp[i - 1][j - 1] + cost
                });
            }
        }
        return dp[n][m];
    }

    // Calcule la similarité totale en additionnant les distances des 4 premiers attributs
    double similarityMeasure(const std::vector<std::string>& a,
                             const std::vector<std::string>& b) override {
        double sum = 0;
        for (int i = 0; i < 4; i++) {
            sum += levenshtein(a[i], b[i]);
        }
        return sum;
    }
};

#endif
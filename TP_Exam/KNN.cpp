#include "KNN.h"
#include <algorithm>
#include <utility>
#include "AccessPoint.h"

KNN::KNN() {
    k = 1;
}

KNN::KNN(int k) {
    this->k = k;
}

int KNN::getK() const {
    return k;
}

vector<int> KNN::findNearestNeighbours(
    vector<AccessPoint*>& trainData, AccessPoint* target) {

    vector<pair<double, int>> distances;
    vector<int> neighbours;

    for (int i = 0; i < trainData.size(); i++) {

        double d = similarityMeasure(trainData[i], target);

        distances.push_back(make_pair(d, i));
    }

    sort(distances.begin(), distances.end());

    for (int i = 0; i < k && i < distances.size(); i++) {
        neighbours.push_back(distances[i].second);
    }

    return neighbours;
}
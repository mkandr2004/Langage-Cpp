#include "AccessPoint.h"
#include <vector>

using namespace std;

class KNN {
protected:
    int k;

public:
    KNN();
    KNN(int k);

    int getK() const;

    vector<int> findNearestNeighbours(
        vector<AccessPoint*>& trainData,
        AccessPoint* target
    );

    virtual double similarityMeasure(
        AccessPoint* a, AccessPoint* b
    ) = 0;
};
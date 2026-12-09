#include <iostream>
#include <string>
#include <vector>
#include "AccessPoint.h"

using namespace std;

class CampusNetwork{
    protected :
        string name;
        static int MAX_ACCESS_POINTS;
        vector<AccessPoint*> accessPoints;

    public:
    CampusNetwork(string name);

    void listAccessPoints();

    void addAccessPoint(AccessPoint* accessPoint);

    void removeAccessPoint(string apId);

    double averageThroughputByType(string type);

    void searchAccessPointById(string apId);  
};




#include <iostream>
#include <string>
#include "AccessPoint.h"

using namespace std;

class HighDensityAccessPoint : public AccessPoint{
    protected:
        int maxClients;
    public :

    HighDensityAccessPoint();

    HighDensityAccessPoint(string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline,int maxClients);

    string getType();

    void printInfo();
};


#include <iostream>
#include <string>
#include "AccessPoint.h"

using namespace std;

class IndoorAccessPoint: public AccessPoint{
    private:
        int roomCount;
    public :

    IndoorAccessPoint();

    IndoorAccessPoint(string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline,int roomCount);

    string getType();

    void printInfo();
};



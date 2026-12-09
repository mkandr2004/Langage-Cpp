#include <iostream>
#include <string>
#include "AccessPoint.h"

using namespace std;

class OutdoorAccessPoint: public AccessPoint{
    private:
        int mastHeightM;
    public :

    OutdoorAccessPoint();

    OutdoorAccessPoint(string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline,int mastHeightM);

    string getType();

    void printInfo();
};
#include "HighDensityAccessPoint.h"

HighDensityAccessPoint::HighDensityAccessPoint() : AccessPoint() {
    maxClients = 0;
}

HighDensityAccessPoint::HighDensityAccessPoint(
    string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline, int maxClients)

    : AccessPoint(apId,model,building,installationYear,maxThroughputMbps, coverageRadiusM,isOffline) {
    this->maxClients = maxClients;
}

string HighDensityAccessPoint::getType() {
    return "HighDensity";
}

void HighDensityAccessPoint::printInfo() {
    AccessPoint::printInfo();

    cout << " nombre maximal de clients simultanes : " << maxClients << endl;
}
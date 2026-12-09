# include "IndoorAccessPoint.h"

IndoorAccessPoint::IndoorAccessPoint() : AccessPoint() {
    roomCount = 0;
}

IndoorAccessPoint::IndoorAccessPoint(
    string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline, int roomCount)

    : AccessPoint(apId,model,building,installationYear,maxThroughputMbps, coverageRadiusM,isOffline) {
    this->roomCount = roomCount;
}

string IndoorAccessPoint::getType() {
    return "Outdoor";
}

void IndoorAccessPoint::printInfo() {
    AccessPoint::printInfo();

    cout << " nombre de salles desservies : " << roomCount << endl;
}
# include "OutdoorAccessPoint.h"

OutdoorAccessPoint::OutdoorAccessPoint() : AccessPoint() {
    mastHeightM = 0;
}

OutdoorAccessPoint::OutdoorAccessPoint(
    string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline, int mastHeightM)

    : AccessPoint(apId,model,building,installationYear,maxThroughputMbps, coverageRadiusM,isOffline) {
    this->mastHeightM = mastHeightM;
}

string OutdoorAccessPoint::getType() {
    return "Outdoor";
}

void OutdoorAccessPoint::printInfo() {
    AccessPoint::printInfo();

    cout << " hauteur du mat : "
         << mastHeightM << " m" << endl;
}
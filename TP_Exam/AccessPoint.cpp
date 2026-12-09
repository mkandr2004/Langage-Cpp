#include "AccessPoint.h"

AccessPoint::AccessPoint(){
    apId = "";
    model = "";
    building = "";
    installationYear = 0;
    maxThroughputMbps = 0;
    coverageRadiusM = 0;
    isOffline = false;
}

AccessPoint::AccessPoint(string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline){
    this-> apId = apId;
    this-> model = model;
    this-> building = building;
    this-> installationYear = installationYear;
    this-> maxThroughputMbps = maxThroughputMbps;
    this-> coverageRadiusM = coverageRadiusM ;
    this-> isOffline = isOffline ;

}


AccessPoint::AccessPoint(const AccessPoint& access) {
    apId = access.apId;
    model = access.model;
    building = access.building;
    installationYear = access.installationYear;
    maxThroughputMbps = access.maxThroughputMbps;
    coverageRadiusM = access.coverageRadiusM;
    isOffline = access.isOffline;
}

string AccessPoint::getApId() const{
    return apId;
}

string AccessPoint::getModel() const {
    return model;
}

string AccessPoint::getBuilding() const {
    return building;
}
int AccessPoint::getInstallationYear() const{
    return installationYear;
}
double AccessPoint::getMaxThroughputMbps() const{
    return maxThroughputMbps;
}
double AccessPoint::getCoverageRadiusM() const{
    return coverageRadiusM;
}
bool AccessPoint::getIsOffline() const{
    return isOffline;
}


void AccessPoint::SetApId(string id) {
    apId = id;
}

void AccessPoint::SetModel(string m) {
    model = m;
}

void AccessPoint::SetBuilding(string b) {
    building = b;
}

void AccessPoint::SetInstallationYear(int iy) {
    installationYear = iy;
}

void AccessPoint::SetMaxThroughputMbps(double mtm) {
    maxThroughputMbps = mtm;
}

void AccessPoint::SetCoverageRadiusM(double crm) {
    coverageRadiusM = crm;
}

void AccessPoint::SetIsOffline(bool io) {
    isOffline = io;
}



void AccessPoint::connect(){
    if (isOffline == true){
        cout << "Access point " << apId << "is offline" << endl;
    }

    else{
        cout << "Connecting to " << apId << " at" << maxThroughputMbps << " Mbps" << endl;
    }
}

string AccessPoint::getType(){
    return "unknown" ;
}

void AccessPoint::printInfo(){
    cout << "Access point of " << getType() << " type:" << endl;
    cout << "Access point id : " << getApId() << endl;
    cout << "Model :" << getModel() << endl;
    cout << "Building :" << getBuilding() << endl;
    cout << "Installed in :" << getInstallationYear() << endl;
    cout << "Max throughput :" << getMaxThroughputMbps() << endl;
    cout << "Coverage radius :" << getCoverageRadiusM() << endl;
    cout << "This access point is :" << getIsOffline() << endl;

}


#include "CampusNetwork.h"


CampusNetwork::CampusNetwork(string name){
    this->name = name;
}

void CampusNetwork::listAccessPoints(){
    for (int i = 0; i < accessPoints.size(); i++) {
        accessPoints[i]->printInfo();
    }
}

void CampusNetwork::searchAccessPointById(string apId){
    for (int i = 0; i < accessPoints.size(); i++) {
        if (accessPoints[i]->getApId() == apId) {
            accessPoints[i]->printInfo();
            return;
        }
    }
    cout << "Access point not found: " << apId << endl;
}


void CampusNetwork::addAccessPoint(AccessPoint* s) {

    if (accessPoints.size() >= MAX_ACCESS_POINTS) {
        return;
    }

    if (searchAccessPointById(s->getApId()) != nullptr) {
        return;
    }

    int i = 0;

    while (i < accessPoints.size() && accessPoints[i]->getApId() < s->getApId()) {
        i++;
    }

    accessPoints.insert(accessPoints.begin() + i, s);
}

double CampusNetwork::averageThroughputByType(string type) {
    double sum = 0;
    int count = 0;

    for (int i = 0; i < accessPoints.size(); i++) {
        if (accessPoints[i]->getType() == type) {
            sum += accessPoints[i]->getMaxThroughputMbps();
            count++;
        }
    }

    if (count == 0) {
        return 0;
    }

    return sum / count;
}


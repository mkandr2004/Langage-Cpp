#include "AccessPoint.h"
#include "IndoorAccessPoint.h"
#include "OutdoorAccessPoint.h"
#include "HighDensityAccessPoint.h"
#include "CampusNetwork.h"
#include "KNN.h"

using namespace std;

int main() {

    IndoorAccessPoint iap("I01", "Indoor", "Al Hoceima", 2024, 10, 20, false, 100);
    OutdoorAccessPoint oap("O01", "Outdoor", "Mulhouse", 2023, 15, 30, false, 95);
    HighDensityAccessPoint hdap("H01", "HighDensity", "Rif", 2025, 20, 40, false, 3);


    CampusNetwork network("Campus Network");


    network.addAccessPoint(&iap);
    network.addAccessPoint(&oap);
    network.addAccessPoint(&hdap);

    network.listAccessPoints();


    AccessPoint* ap = network.searchAccessPointById("I01");

    if (ap != nullptr) {
        ap->printInfo();
    }
    else {
        cout << "Access point not found" << endl;
    }

    return 0;

}
    
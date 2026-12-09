#include <iostream>
#include <string>

using namespace std;

class AccessPoint{
    protected:

    string apId;
    string model;
    string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline;

    public:

    AccessPoint();

    AccessPoint(string apId,string model,string building,int installationYear,double maxThroughputMbps,
    double coverageRadiusM,bool isOffline);

    AccessPoint(const AccessPoint& access);

    string getApId() const;
    string getModel() const;
    string getBuilding() const;
    int getInstallationYear() const;
    double getMaxThroughputMbps() const;
    double getCoverageRadiusM() const;
    bool getIsOffline() const ;

    void SetApId(string apId);
    void SetModel(string model);
    void SetBuilding(string building);
    void SetInstallationYear(int installationYear);
    void SetMaxThroughputMbps(double maxThroughputMbps);
    void SetCoverageRadiusM(double CoverageRadiusM);
    void SetIsOffline(bool isOffline);

    void connect();

    virtual string getType();
    virtual void printInfo();

};

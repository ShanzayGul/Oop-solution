#include <iostream>
#include <string>
using namespace std;

class SmartRide {
protected:
    string passengerName;
    int rideID;
    double baseFare;

public:

    SmartRide(string p, int i, double b) {
        passengerName = p;
        rideID = i;
        baseFare = b;
    }

    virtual void display() {
        cout << "Passenger Name: " << passengerName << endl;
        cout << "Ride ID: " << rideID << endl;
        cout << "Base Fare: " << baseFare << endl;
    }

    virtual double calculateFare() {
        return baseFare;
    }
};


class EconomyRide : public SmartRide {
private:
    double distanceKm;

public:
    EconomyRide(string p, int i, double b, double d)
        : SmartRide(p, i, b) {
        distanceKm = d;
    }

    void display() override {
        SmartRide::display();
        cout << "Distance in Km: " << distanceKm << endl;
    }

    double calculateFare() override {
        return baseFare + (distanceKm * 8);
    }
};


class LuxuryRide : public SmartRide {
private:
    double distanceKm;
    double serviceCharge;

public:
    LuxuryRide(string p, int i, double b, double d, double s)
        : SmartRide(p, i, b) {
        distanceKm = d;
        serviceCharge = s;
    }

    void display() override {
        SmartRide::display();
        cout << "Distance in Km: " << distanceKm << endl;
        cout << "Service Charge: " << serviceCharge << endl;
    }

    double calculateFare() override {
        return baseFare + (distanceKm * 12) + serviceCharge;
    }
};


int main() {

    EconomyRide e1("Sara", 201, 100, 15);
    e1.display();
    cout << "Final Fare: " << e1.calculateFare() << endl;

    cout << "\n------------------\n";

    LuxuryRide l2("Ahmed", 305, 120, 10, 80);
    l2.display();
    cout << "Final Fare: " << l2.calculateFare() << endl;

    return 0;
}

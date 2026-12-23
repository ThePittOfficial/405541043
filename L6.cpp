#include <iostream>
using namespace std;

// Calculate voltage
double voltage(double current, double resistance) {
    return current * resistance;
}

// Convert milliamp to ampere
double toAmp(double milliamp) {
    return milliamp / 1000.0;
}

int main() {
    double i = 0.05;
    double r = 200;

    cout << "Voltage: " << voltage(i, r) << " V\n";

    double mA = 50;
    cout << "Current: " << toAmp(mA) << " A\n";

    return 0;
}

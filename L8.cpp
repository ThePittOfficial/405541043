#include <iostream>
#include <cassert>
#include <cmath>
using namespace std;

double current(double v, double r) {
    return v / r;
}

int main() {
    // Normal tests
    assert(abs(current(12, 100) - 0.12) < 1e-9);
    assert(abs(current(12, 200) - 0.06) < 1e-9);

    // Zero voltage test
    assert(abs(current(0, 100) - 0.0) < 1e-9);

    // Boundary value tests
    assert(abs(current(1e-6, 1) - 1e-6) < 1e-9);
    assert(abs(current(1000, 100) - 10.0) < 1e-9);

    cout << "All tests passed!\n";
    return 0;
}

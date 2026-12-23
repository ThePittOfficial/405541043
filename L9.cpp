#include <iostream>
#include <array>
#include <algorithm>
#include <cassert>
#include <cmath>
using namespace std;

int main() {
    array<double, 4> r = {100, 100, 200, 300};
    double sum = 0;

    for (double x : r) sum += x;

    cout << "Min: " << *min_element(r.begin(), r.end()) << endl;
    cout << "Max: " << *max_element(r.begin(), r.end()) << endl;
    cout << "Average: " << sum / 4 << endl;

    double p = 1.0 / (1.0 / r[0] + 1.0 / r[1]);
    assert(abs(p - r[0] / 2.0) < 1e-9);

    cout << "Parallel: " << p << " ohm" << endl;

    return 0;
}

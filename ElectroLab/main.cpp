#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "1. Current\n";
    cout << "2. Power\n";
    cout << "3. Decimal to Binary\n";
    cout << "0. Exit\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        double v, r;
        cout << "Enter voltage and resistance: ";
        cin >> v >> r;
        cout << "Current: " << v / r << " A\n";
    }
    else if (choice == 2) {
        double i, v;
        cout << "Enter current and voltage: ";
        cin >> i >> v;
        cout << "Power: " << i * v << " W\n";
    }
    else if (choice == 3) {
        int n;
        cout << "Enter number: ";
        cin >> n;
        cout << "Binary: " << n << " (placeholder)\n";
    }
    else if (choice == 0) {
        cout << "Exit\n";
    }
    else {
        cout << "Invalid choice\n";
    }

    return 0;
} 

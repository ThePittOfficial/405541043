#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

    while (cin >> n && n != -1) {
        string b = "";

        if (n < 0) {
            cout << "Invalid number\n";
            continue;
        }

        if (n == 0) b = "0";

        while (n > 0) {
            b += to_string(n % 2);
            n /= 2;
        }

        for (int i = b.length() - 1; i >= 0; i--)
            cout << b[i];

        cout << endl;
    }

    return 0;
}

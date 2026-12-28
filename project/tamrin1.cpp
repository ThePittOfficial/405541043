#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double v{}, r{};

    if(!(cin >> v >> r) || v<0 || r<=0){
        cerr << "Input Not Valid\n";
        return 1;
    }

    double i = v/r;
    cout << " the i : " << fixed << setprecision(4) << i << "\n";
}

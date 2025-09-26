#include <iostream>
using namespace std;
int main() {
    int numm;
    cin >> numm;
    for (int i = 0; i < numm; i++) {
        for (int j = 0; j <= i; j++) {
            cout << "*" ;
        }
        cout << endl;

    }
    return 0;
}
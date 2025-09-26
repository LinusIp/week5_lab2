#include <iostream>
using namespace std;
int main() {
    int numm;
    cin >> numm;
    for (int i = 1; i <= numm; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i ;
        }
        cout << endl;

    }
    return 0;
}
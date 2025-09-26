#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n;
    while (true) {
        n = n + 1;
        if (pow(2, n) > 30000) {
            break;
        }

    }
    cout << n -1 << endl;
    return 0;
}
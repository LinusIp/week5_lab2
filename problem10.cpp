#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double long pi = 0;
    double long t = 0;
    double long sum = 0;
    for (int i = 10000; i <= 100000; i = i + 10000) {
        for (int j = 3; j <= 10000; j = j + 1) {
            t = (pow((-1), (j+1))/(pow(2, j) - 1));
            sum = sum + t;


        }
        pi = 4*sum;
        cout << pi << endl;

    }
    return 0;
}
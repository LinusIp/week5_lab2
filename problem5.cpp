#include <iostream>
using namespace std;
int main() {
    int numm;
    cin >> numm;
    double sum = 0;
    for (int i = 1; i <= numm; i++) {
        cout << "1/"<< i << " + ";
        sum = sum + double(1.0/i);

    }
    cout << "The sum is: " << sum << endl;
    return 0;
}
#include <iostream>
using namespace std;
int main() {
    int n = 10;
    double kilometers;
    cout << "|| " << "Miles " << " | " << "Kilometers "<< " ||" << endl;
    for (int i = 1; i <= n; i++) {
        cout << "|| " << i << "      | " << "     " << i * 1.60934 <<  "     ||" << endl;
    }
    return 0;
}
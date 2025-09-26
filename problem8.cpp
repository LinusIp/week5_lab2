#include <iostream>
using namespace std;
int main() {
    int binary;
    cin >> binary;
    int decimal = 0, base = 1;
    while (binary > 0) {
        int reminder = binary % 10;
        decimal += reminder * base;
        base *= 2;
        binary /= 10;
    }
    cout << "The decimal number is " << decimal << endl;
    return 0;
}
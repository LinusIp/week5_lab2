#include <iostream>
using namespace std;
int main() {
    int num = 5;
    int cost = 1000;
    int ov_cost = 0;


    for (int i = 1; i <= num; i++) {
        int each = i*1.03*cost;
        cout << each << endl;
        ov_cost = ov_cost + each;


    }
    cout << "The sum is: " << ov_cost << endl;
    return 0;
}
#include <iostream>
using namespace std;
int main() {
    int count_neg = 0, count_pos = 0, sum = 0;
    float num;
    while (true) {


        cin >> num;
        sum += num;
        if (num == 0) {
            break;
        }
        if (num < 0) {
            count_neg++;
        }
        if (num > 0) {
            count_pos++;
        }

    }
    float avarage = float(sum) / (count_neg + count_pos);
    cout << "The number of positive is : " << count_pos << endl;
    cout << "The number of negative is : " << count_neg << endl;
    cout << "The total is : " << count_pos +  count_neg << endl;
    cout << "The avarage is : " << sum << endl;
    return 0;
}
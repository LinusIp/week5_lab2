#include <iostream>
#include <thread>
#include <windows.h>
using namespace std;
int main() {
    int num;
    cin >> num;
    for (int i = 0; i < num; i++) {
        cout << num - i << " seconds remaining " << endl;
        Sleep(1000);
    }
    return 0;

}
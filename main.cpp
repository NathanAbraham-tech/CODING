#include <iostream>
using namespace std;

int main() {
    int temp, total = 0;

    for (int i = 0; i < 3; i++) {
        cout << "Enter temp " << i + 1 << ": ";
        cin >> temp;
        total += temp;
    }

    int avg = total / 3;

    if (avg < 140) {
        cout << "Average is " << avg << ": Too much carbon" << endl;
    } else {
        cout << "Average is " << avg << ": Too much nitrogen" << endl;
    }

    return 0;
}
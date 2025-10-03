#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Введите количество чисел: ";
    cin >> n;

    int count = 0;
    for (int k = 1; k <= n; k++) {
        int Ak;
        cout << "Введите A" << k << ": ";
        cin >> Ak;

        if (Ak > pow(2, k)) {
            count++;
        }
    }

    cout << "Количество чисел, удовлетворяющих условию: " << count << endl;
    return 0;
}
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n;
    cout << "Введите количество чисел: ";
    cin >> n;

    int maxOdd = INT_MIN;
    int evenCount = 0;

    for (int i = 0; i < n; i++) {
        int num;
        cout << "Введите число: ";
        cin >> num;

        if (num % 2 == 0) {
            evenCount++;
        }
        else {
            if (num > maxOdd) {
                maxOdd = num;
            }
        }
    }

    cout << "Наибольшее нечетное: " << maxOdd << endl;
    cout << "Количество четных: " << evenCount << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 15;
    double arr[SIZE];

    cout << "Введите 15 вещественных чисел:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < arr[minIndex]) minIndex = i;
        if (arr[i] > arr[maxIndex]) maxIndex = i;
    }

    if (maxIndex < minIndex) {
        double product = arr[minIndex] * arr[maxIndex];
        cout << "Произведение: " << product << endl;
    }
    else {
        cout << "Условие не выполнено" << endl;
    }

    return 0;
}
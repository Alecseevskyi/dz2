#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    int arr[SIZE];

    cout << "Введите 10 целых чисел:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < arr[minIndex]) minIndex = i;
        if (arr[i] > arr[maxIndex]) maxIndex = i;
    }

    if (maxIndex == 1 && minIndex == 4) {
        // Начинаем замену со следующего элемента после минимального
        for (int i = minIndex + 1; i < SIZE; i++) {
            arr[i] = arr[maxIndex];
        }
        cout << "Результат:" << endl;
        for (int i = 0; i < SIZE; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    else {
        cout << "Условие не выполнено" << endl;
    }

    return 0;
}
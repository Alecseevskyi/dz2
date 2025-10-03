#include <iostream>
using namespace std;

int main() {
    const int SIZE = 15;
    int arr[SIZE];

    cout << "Введите 15 целых чисел:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    int minIndex = 0, maxIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < arr[minIndex]) minIndex = i;
        if (arr[i] > arr[maxIndex]) maxIndex = i;
    }

    if (arr[minIndex] == 0 || arr[maxIndex] == 0) {
        for (int i = 0; i < minIndex; i++) {
            arr[i] = 0;
        }
        cout << "Элементы обнулены:" << endl;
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
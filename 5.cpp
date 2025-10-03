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

    if (minIndex == 4 && maxIndex == 9) { // Индексы с 0, поэтому 5-е = 4, 10-е = 9
        double average = (arr[minIndex] + arr[maxIndex]) / 2.0;
        cout << "Среднее арифметическое: " << average << endl;
    }
    else {
        cout << "Условие не выполнено" << endl;
    }

    return 0;
}

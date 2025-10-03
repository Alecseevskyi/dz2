#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
using namespace std;

int main() {
    const int SIZE = 15;
    double arr[SIZE];
    string inputStrings[SIZE];

    cout << "Введите 15 вещественных чисел:" << endl;
    for (int i = 0; i < SIZE; i++) {
        string input;
        cin >> input;
        inputStrings[i] = input;

        // Преобразуем строку в число
        stringstream ss(input);
        ss >> arr[i];
    }

    // Находим индексы минимального и максимального
    int minIndex = 0;
    int maxIndex = 0;

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    // Меняем минимальный с первым
    swap(arr[0], arr[minIndex]);
    swap(inputStrings[0], inputStrings[minIndex]);

    // Меняем максимальный с последним
    swap(arr[SIZE - 1], arr[maxIndex]);
    swap(inputStrings[SIZE - 1], inputStrings[maxIndex]);

    cout << "Результат:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << inputStrings[i] << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x[4], y[4];
    for (int i = 0; i < 4; i++) {
        cout << "Введите координаты " << i + 1 << "-й вершины (x y): ";
        cin >> x[i] >> y[i];
    }

    // Берем первую и третью вершины как противоположные
    double dx = x[2] - x[0];
    double dy = y[2] - y[0];
    double diagonal = sqrt(dx * dx + dy * dy);

    cout << "Длина диагонали: " << diagonal << endl;
    return 0;
}
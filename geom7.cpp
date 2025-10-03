#include <iostream>
using namespace std;

bool isInside(double** polygon, int n, double px, double py) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        double x1 = polygon[i][0], y1 = polygon[i][1];
        double x2 = polygon[(i + 1) % n][0], y2 = polygon[(i + 1) % n][1];

        if ((py < y1) != (py < y2)) {
            double x_intersect = x1 + (py - y1) * (x2 - x1) / (y2 - y1);
            if (px < x_intersect) {
                count++;
            }
        }
    }
    return count % 2 == 1;
}

int main() {
    int n;
    cout << "Введите количество вершин многоугольника: ";
    cin >> n;

    // Динамическое выделение памяти для массива
    double** polygon = new double* [n];
    for (int i = 0; i < n; i++) {
        polygon[i] = new double[2];
        cout << "Введите координаты " << i + 1 << "-й вершины (x y): ";
        cin >> polygon[i][0] >> polygon[i][1];
    }

    double px, py;
    cout << "Введите координаты точки (x y): ";
    cin >> px >> py;

    if (isInside(polygon, n, px, py))
        cout << "Точка внутри многоугольника" << endl;
    else
        cout << "Точка снаружи многоугольника" << endl;

    // Освобождение памяти
    for (int i = 0; i < n; i++) {
        delete[] polygon[i];
    }
    delete[] polygon;

    return 0;
}
#include <iostream>
using namespace std;

// Функции для проверки ориентации и пересечения отрезков
int orientation(double x1, double y1, double x2, double y2, double x3, double y3) {
    double val = (y2 - y1) * (x3 - x2) - (x2 - x1) * (y3 - y2);
    if (val == 0) return 0;
    return (val > 0) ? 1 : 2;
}

bool doIntersect(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4) {
    int o1 = orientation(x1, y1, x2, y2, x3, y3);
    int o2 = orientation(x1, y1, x2, y2, x4, y4);
    int o3 = orientation(x3, y3, x4, y4, x1, y1);
    int o4 = orientation(x3, y3, x4, y4, x2, y2);

    if (o1 != o2 && o3 != o4) return true;
    return false;
}

bool polygonsIntersect(double** poly1, int n1, double** poly2, int n2) {
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            double x1 = poly1[i][0], y1 = poly1[i][1];
            double x2 = poly1[(i + 1) % n1][0], y2 = poly1[(i + 1) % n1][1];
            double x3 = poly2[j][0], y3 = poly2[j][1];
            double x4 = poly2[(j + 1) % n2][0], y4 = poly2[(j + 1) % n2][1];

            if (doIntersect(x1, y1, x2, y2, x3, y3, x4, y4))
                return true;
        }
    }
    return false;
}

int main() {
    int n1, n2;

    cout << "Введите количество вершин первого многоугольника: ";
    cin >> n1;

    // Динамическое выделение памяти
    double** poly1 = new double* [n1];
    for (int i = 0; i < n1; i++) {
        poly1[i] = new double[2];
        cout << "Введите координаты " << i + 1 << "-й вершины первого многоугольника (x y): ";
        cin >> poly1[i][0] >> poly1[i][1];
    }

    cout << "Введите количество вершин второго многоугольника: ";
    cin >> n2;

    double** poly2 = new double* [n2];
    for (int i = 0; i < n2; i++) {
        poly2[i] = new double[2];
        cout << "Введите координаты " << i + 1 << "-й вершины второго многоугольника (x y): ";
        cin >> poly2[i][0] >> poly2[i][1];
    }

    if (polygonsIntersect(poly1, n1, poly2, n2))
        cout << "Многоугольники пересекаются" << endl;
    else
        cout << "Многоугольники не пересекаются" << endl;

    // Освобождение памяти
    for (int i = 0; i < n1; i++) {
        delete[] poly1[i];
    }
    delete[] poly1;

    for (int i = 0; i < n2; i++) {
        delete[] poly2[i];
    }
    delete[] poly2;

    return 0;
}
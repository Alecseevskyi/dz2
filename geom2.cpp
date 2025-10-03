#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n = 4;
    double x[4], y[4];

    for (int i = 0; i < n; i++) {
        cout << "Введите координаты " << i + 1 << "-й вершины (x y): ";
        cin >> x[i] >> y[i];
    }

    double perimeter = 0;
    for (int i = 0; i < n; i++) {
        double dx = x[(i + 1) % n] - x[i];
        double dy = y[(i + 1) % n] - y[i];
        perimeter += sqrt(dx * dx + dy * dy);
    }

    cout << "Периметр многоугольника: " << perimeter << endl;
    return 0;
}
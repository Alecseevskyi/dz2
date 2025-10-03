#include <iostream>
using namespace std;

int main() {
    double x1, y1, x2, y2, x3, y3;
    cout << "Введите координаты первой вершины (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Введите координаты второй вершины (x2 y2): ";
    cin >> x2 >> y2;
    cout << "Введите координаты третьей вершины(x3 y3): ";
    cin >> x3 >> y3;

    double cx = (x1 + x2 + x3) / 3;
    double cy = (y1 + y2 + y3) / 3;

    cout << "Координаты центра масс: (" << cx << ", " << cy << ")" << endl;
    return 0;
}
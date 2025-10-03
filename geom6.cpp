#include <iostream>
using namespace std;

// Функция для вычисления ориентации
int orientation(double x1, double y1, double x2, double y2, double x3, double y3) {
    double val = (y2 - y1) * (x3 - x2) - (x2 - x1) * (y3 - y2);
    if (val == 0) return 0;  // Колинеарны
    return (val > 0) ? 1 : 2; // По часовой или против
}

// Функция проверки пересечения
bool doIntersect(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4) {
    int o1 = orientation(x1, y1, x2, y2, x3, y3);
    int o2 = orientation(x1, y1, x2, y2, x4, y4);
    int o3 = orientation(x3, y3, x4, y4, x1, y1);
    int o4 = orientation(x3, y3, x4, y4, x2, y2);

    if (o1 != o2 && o3 != o4) return true;
    return false;
}

int main() {
    double x1, y1, x2, y2, x3, y3, x4, y4;
    cout << "Введите координаты первого отрезка (x1 y1 x2 y2): ";
    cin >> x1 >> y1 >> x2 >> y2;
    cout << "Введите координаты второго отрезка (x3 y3 x4 y4): ";
    cin >> x3 >> y3 >> x4 >> y4;

    if (doIntersect(x1, y1, x2, y2, x3, y3, x4, y4))
        cout << "Отрезки пересекаются" << endl;
    else
        cout << "Отрезки не пересекаются" << endl;

    return 0;
}
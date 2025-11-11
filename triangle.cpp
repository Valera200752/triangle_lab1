#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Введите длины сторон треугольника:\n";
    cout << "a: "; cin >> a;
    cout << "b: "; cin >> b;
    cout << "c: "; cin >> c;

    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Ошибка: стороны должны быть положительными!\n";
        return 1;
    }

    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Ошибка: не треугольник!\n";
        return 1;
    }

    if (a == b && b == c)
        cout << "Треугольник равносторонний\n";
    else if (a == b || a == c || b == c)
        cout << "Треугольник равнобедренный\n";
    else
        cout << "Треугольник разносторонний\n";

    return 0;
}

#include "guliev.h"
#include <iostream>

using namespace std;

double rhombusAreaDiag(double d1, double d2) {
    return (d1 * d2) / 2.0;
}

double rhombusPerimeter(double a) {
    return 4.0 * a;
}

void rhombusInfo() {
    cout << "Фигура: ромб\n";
    cout << "Количество сторон: 4\n";
    cout << "Все стороны равны\n";
}

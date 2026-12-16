#include <iostream>
// === ПОДКЛЮЧЕНИЯ ===
#include "sharunov.h"
// === КОНЕЦ ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === МЕНЮ ===
                 cout << "1. Площадь равностороннего треугольника\n";
                 cout << "2. Периметр равностороннего треугольника\n";
                 cout << "3. Высота равностороннего треугольника\n";
        // === КОНЕЦ МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
        // === ОБРАБОТКА ===
case 1: {
            double a;
            cout << "Введите сторону a: ";
            cin >> a;
            if (a <= 0)
                cout << "Ошибка: сторона должна быть > 0\n";
            else
                cout << "Площадь = " << equilateralArea(a) << endl;
            break;
        }
        case 2: {
            double a;
            cout << "Введите сторону a: ";
            cin >> a;
            if (a <= 0)
                cout << "Ошибка: сторона должна быть > 0\n";
            else
                cout << "Периметр = " << equilateralPerimeter(a) << endl;
            break;
        }
        case 3: {
            double a;
            cout << "Введите сторону a: ";
            cin >> a;
            if (a <= 0)
                cout << "Ошибка: сторона должна быть > 0\n";
            else
                cout << "Высота = " << equilateralHeight(a) << endl;
            break;
        }
        // === КОНЕЦ ОБРАБОТКИ ===
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}

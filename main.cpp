#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
// === ПОДКЛЮЧЕНИЯ ===
#include "sharunov.h"
#include "zyranov.h"
#include "guliev.h"
// === КОНЕЦ ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);   // чтобы русский текст читался
#endif
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === МЕНЮ ===
                 cout << "1. Площадь равностороннего треугольника\n";
                 cout << "2. Периметр равностороннего треугольника\n";
                 cout << "3. Высота равностороннего треугольника\n";
		 cout << "4. Площадь ромба\n";
		 cout << "5. Периметр ромба\n";
		 cout << "6. Информация о ромбе\n";
        	 cout << "7. Объём шара\n";
        	 cout << "8. Площадь поверхности шара\n";
        // === КОНЕЦ МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) break;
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
        case 4: {
            double d1, d2;
            cout << "Введите диагонали ромба d1 и d2: ";
            cin >> d1 >> d2;
            if (d1 <= 0 || d2 <= 0)
                cout << "Ошибка: диагонали должны быть > 0\n";
            else
                cout << "Площадь ромба = " << rhombusAreaDiag(d1, d2) << endl;
            break;
        }
        case 5: {
            double a;
            cout << "Введите сторону ромба: ";
            cin >> a;
            if (a <= 0)
                cout << "Ошибка: сторона должна быть > 0\n";
            else
                cout << "Периметр ромба = " << rhombusPerimeter(a) << endl;
            break;
        }
        case 6: {
            rhombusInfo();
            break;
        }				
        case 7: {
            double r;
            cout << "Введите радиус r, см: ";
            cin >> r;
            if (r < 0)
                cout << "Ошибка: радиус не может быть отрицательным.\n";
            else
                cout << "Объём = " << sphereVolume(r) << " см^3\n";
            break;
        }
        case 8: {
            double r;
            cout << "Введите радиус r, см: ";
            cin >> r;
            if (r < 0)
                cout << "Ошибка: радиус не может быть отрицательным.\n";
            else
                cout << "Площадь поверхности = " << sphereSurface(r) << " см^2\n";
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

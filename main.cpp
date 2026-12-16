#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
// === ПОДКЛЮЧЕНИЯ ===
#include "zyranov.h"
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
	cout << "Шар: пункты 7-8\n";
        cout << "7. Объём шара\n";
        cout << "8. Площадь поверхности шара\n";
        // === КОНЕЦ МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) break;
        switch (choice) {
        // === ОБРАБОТКА ===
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

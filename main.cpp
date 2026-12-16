#include <iostream>
// === ПОДКЛЮЧЕНИЯ ===

// === КОНЕЦ ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === МЕНЮ ===

        // === КОНЕЦ МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
        // === ОБРАБОТКА ===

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
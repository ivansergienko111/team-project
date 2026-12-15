// Командный проект. Группа ПИ-61.
// Команда: Сергиенко (в. 22, техлид), Нигматов (в. 19), Виноградов (в. 8).

#include <iostream>

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
 #include "sergienko.h"
// #include "nigmatov.h"
// #include "vinogradov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

using namespace std;

int main() {
    int choice;
	double v0, a, t;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";

        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
	
	cout << "1. Конечная скорость\n";
	cout << "2. Перемещение\n";	

        // === КОНЕЦ БЛОКА МЕНЮ ===

        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        if (!(cin >> choice)) return 1;

        switch (choice) {

            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
		
		case 1:
                cout << "Введите v0, a, t: ";
                if (!(cin >> v0 >> a >> t)) return 1;
                cout << "Конечная скорость = "
                     << finalSpeed(v0, a, t) << " м/с\n";
                break;

            case 2:
                cout << "Введите v0, a, t: ";
                if (!(cin >> v0 >> a >> t)) return 1;
                cout << "Перемещение = "
                     << displacement(v0, a, t) << " м\n";
                break;

            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===

            case 0:
                cout << "Работа завершена.\n";
                break;

            default:
                cout << "Такого пункта нет.\n";
        }

    } while (choice != 0);

    return 0;
}

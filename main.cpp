// Командный проект. Группа ПИ-61.
// Команда: Сергиенко (в. 22, техлид), Нигматов (в. 19), Виноградов (в. 8).

#include <iostream>

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===

#include "nigmatov.h"
#include "sergienko.h"
 #include "vinogradov.h"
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
        cout << "3. Площадь эллипса\n";
        cout << "4. Приближённый периметр эллипса\n";
        cout << "5. Площадь трапеции\n";
        cout << "6. Средняя линия трапеции\n";

	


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

            case 3: {
                double a, b;
                cout << "Введите полуоси a, b: ";
                if (!(cin >> a >> b)) return 1;
                if (a <= 0 || b <= 0) {
                    cout << "Ошибка: полуоси должны быть больше нуля!\n";
                } else {
                    cout << "Площадь эллипса = " << ellipseArea(a, b) << "\n";
                }
                break;
            }
            case 4: {
                double a, b;
                cout << "Введите полуоси a, b: ";
                if (!(cin >> a >> b)) return 1;
                if (a <= 0 || b <= 0) {
                    cout << "Ошибка: полуоси должны быть больше нуля!\n";
                } else {
                    cout << "Приближённый периметр эллипса = " << ellipsePerimeter(a, b) << "\n";
                }
                break;
            }


            case 5: {
                double a, b, h;
                do {
                    cout << "Введите положительные a, b, h: ";
                    if (!(cin >> a >> b >> h)) return 1;
                    if (a <= 0 || b <= 0 || h <= 0) {
                        cout << "Ошибка: значения должны быть больше 0.\n";
                    }
                } while (a <= 0 || b <= 0 || h <= 0);

                cout << "Площадь трапеции = "
                    << trapezoidArea(a, b, h) << " кв. ед.\n";
                break;
            }

            case 6: {
                double a, b;
                do {
                    cout << "Введите положительные a, b: ";
                    if (!(cin >> a >> b)) return 1;
                    if (a <= 0 || b <= 0) {
                        cout << "Ошибка: значения должны быть больше 0.\n";
                    }
                } while (a <= 0 || b <= 0);

                cout << "Средняя линия трапеции = "
                    << trapezoidMidline(a, b) << " ед.\n";
                break;
            }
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

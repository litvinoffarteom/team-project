// Командный проект. Группа ПИ-62.
// Команда: Швецов (в. 27), Огнев (в. 19), Литвинов (в. 15, техлид).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "ognev.h"
#include "shvetsov.h"
#include "litvinov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main()
{
    int choice;
    do
    {
        double a, b;
		double r, h;
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
		cout << "0. Выход\n";
        cout << "1. Площадь эллипса\n";
        cout << "2. Периметр эллипса\n";
        cout << "3. Масса\n";
        cout << "4. Объём\n";
        cout << "5. Плотность\n";
        cout << "6. Объём цилиндра\n";
        cout << "7. Площадь поверхности цилиндра\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        // === КОНЕЦ БЛОКА МЕНЮ ===
        switch (choice)
        {
		case 0:
            cout << "Работа завершена.\n";
            break;
        case 1:
            cout << "Введите первую полуось эллипса: ";
            do
            {
                cin >> a;
                if (a < 0) cout << "Полуось не может быть меньше нуля. Повторите ввод: ";
            } while (a < 0);
            cout << "Введите вторую полуось эллипса: ";
            do
            {
                cin >> b;
                if (b < 0) cout << "Полуось не может быть меньше нуля. Повторие ввод: ";
            } while (b < 0);
            cout << "Площадь эллипса = " << ellipseArea(a, b) << "\n";
            break;
        case 2:
            cout << "Введите первую полуось эллипса: ";
            do
            {
                cin >> a;
                if (a < 0) cout << "Полуось не может быть меньше нуля. Повторите ввод: ";
            } while (a < 0);
            cout << "Введите вторую полуось эллипса: ";
            do
            {
                cin >> b;
                if (b < 0) cout << "Полуось не может быть меньше нуля. Повторие ввод: ";
            } while (b < 0);
            cout << "Периметр эллипса = " << ellipsePerimeter(a, b) << "\n";
            break;
        case 3: {
            double v, rho;
            cout << "Введите величины rho и v: ";
            cin >> rho >> v;
            cout << "Масса = " << massFromDensity(rho, v) << "\n";
            break;
        }
        case 4: {
            double m, rho;
            cout << "Введите величины m и rho: ";
            cin >> m >> rho;
            if (rho == 0) {
                cout << "Плотность не может быть равна 0 ";
            }
            else {
                cout << "Объём = " << volumeFromDensity(m, rho) << "\n";
            }
            break;
        }
        case 5: {
            double m, v;
            cout << "Введите величины m и v: ";
            cin >> m >> v;
            if (v == 0) {
                cout << "Объём не может быть равен 0 ";
            }
            else {
                cout << "Плотность = " << density(m, v) << "\n";
            }
            break;
        }
        case 6:
            cout << "Введите радиус и высоту: ";
            cin >> r >> h;
            cout << "Объём = " << cylinderVolume(r, h) << "\n";
            break;
        case 7:
            cout << "Введите радиус и высоту: ";
            cin >> r >> h;
            cout << "Площадь = " << cylinderSurface(r, h) << "\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
        }
    } while (choice != 0);
    return 0;
}
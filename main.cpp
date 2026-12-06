// Командный проект. Группа ПИ-62.
// Команда: Швецов (в. 27), Огнев (в. 19), Литвинов (в. 15, техлид).
#include <iostream>
#include "shvetsov.h"

using namespace std;
int main()
{
    int choice;
    do
    {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        cout << "3. Масса\n";
        cout << "4. Объём\n";
        cout << "5. Плотность\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice)
        {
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
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}
#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    double distance, fuel_consumption;
    double price1, price2, price3;

    cout << "Введите расстояние (км): ";
    cin >> distance;

    cout << "Введите расход бензина на 100 км (литров): ";
    cin >> fuel_consumption;

    cout << "Введите стоимость первого вида бензина (гривен за литр): ";
    cin >> price1;

    cout << "Введите стоимость второго вида бензина (гривен за литр): ";
    cin >> price2;

    cout << "Введите стоимость третьего вида бензина (гривен за литр): ";
    cin >> price3;

    // Вычисляем общий расход бензина
    double total_fuel = (distance * fuel_consumption) / 100.0;

    // Вычисляем стоимость для каждого вида бензина
    double cost1 = total_fuel * price1;
    double cost2 = total_fuel * price2;
    double cost3 = total_fuel * price3;

    // Выводим таблицу
    cout << "\nСравнительная таблица стоимости поездки:" << endl;
    cout << "======================================" << endl;
    cout << fixed << setprecision(2);
    cout << "| Вид бензина | Цена за литр | Общая стоимость |" << endl;
    cout << "|-------------|--------------|-----------------|" << endl;
    cout << "| Бензин 1    | " << setw(8) << price1 << "    | " << setw(12) << cost1 << "      |" << endl;
    cout << "| Бензин 2    | " << setw(8) << price2 << "    | " << setw(12) << cost2 << "      |" << endl;
    cout << "| Бензин 3    | " << setw(8) << price3 << "    | " << setw(12) << cost3 << "      |" << endl;
    cout << "======================================" << endl;
    cout << "Общий расход бензина: " << total_fuel << " литров" << endl;

    return 0;
}
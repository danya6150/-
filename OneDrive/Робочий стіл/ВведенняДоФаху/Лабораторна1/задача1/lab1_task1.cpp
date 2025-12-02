#include <iostream>
#include <iomanip>
#include <typeinfo> // Потрібно для typeid(var).name()

using namespace std;

// Макрос для зручного виведення інформації про пам'ять
#define PRINT_MEM_INFO(var) \
    cout << "  - " << #var << " (Тип: " << typeid(var).name() << "): Обсяг = " << sizeof(var) << " байт, Адреса = " << &var << endl;

int main() {
    int num1, num2;

    // --- Частина 1: Арифметичні операції ---
    cout << "--- Арифметичні Операції (Цілі) ---" << endl;
    cout << "Введіть перше ціле число (num1): ";
    cin >> num1;
    cout << "Введіть друге ціле число (num2): ";
    cin >> num2;

    int sum = num1 + num2;
    int diff = num1 - num2;
    int prod = num1 * num2;
    // Ділення цілих чисел дає цілочисельний результат
    int quotient_int = num1 / num2;

    cout << "  Сума: " << sum << endl;
    cout << "  Різниця: " << diff << endl;
    cout << "  Добуток: " << prod << endl;
    cout << "  Частка (цілочисельна): " << quotient_int << endl;

    // --- Частина 2: Обчислення Площі та Периметра (Дійсні) ---
    int length_int, width_int;

    cout << "\n--- Обчислення для Прямокутника ---" << endl;
    cout << "Введіть довжину прямокутника (ціле число): ";
    cin >> length_int;
    cout << "Введіть ширину прямокутника (ціле число): ";
    cin >> width_int;

    // Приведення цілих чисел до дійсного типу 'double'
    double length_double = static_cast<double>(length_int);
    double width_double = (double)width_int;

    double area = length_double * width_double;
    double perimeter = 2 * (length_double + width_double);

    cout << fixed << setprecision(2);
    cout << "  Площа: " << area << endl;
    cout << "  Периметр: " << perimeter << endl;

    // --- Частина 3: Інформація про Пам'ять ---
    cout << "\n--- Інформація про Пам'ять Змінних ---" << endl;

    PRINT_MEM_INFO(num1);
    PRINT_MEM_INFO(num2);
    PRINT_MEM_INFO(sum);
    PRINT_MEM_INFO(diff);
    PRINT_MEM_INFO(prod);
    PRINT_MEM_INFO(quotient_int);
    PRINT_MEM_INFO(length_int);
    PRINT_MEM_INFO(width_int);
    PRINT_MEM_INFO(length_double);
    PRINT_MEM_INFO(width_double);
    PRINT_MEM_INFO(area);
    PRINT_MEM_INFO(perimeter);

    // Загальний обсяг пам'яті
    size_t total_memory =
        sizeof(num1) + sizeof(num2) + sizeof(sum) + sizeof(diff) +
        sizeof(prod) + sizeof(quotient_int) +
        sizeof(length_int) + sizeof(width_int) +
        sizeof(length_double) + sizeof(width_double) +
        sizeof(area) + sizeof(perimeter);

    cout << "\nЗагальний обсяг пам'яті, виділений для всіх змінних: " << total_memory << " байт." << endl;

    return 0;
}
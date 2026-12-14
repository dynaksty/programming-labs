#include <iostream>
#include <sstream>
#include <string>
#include "static_sum.h"
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

#define SUM(a, b) ((a) + (b))

long long sumTo(int n = 1) {
    long long result = 0;
    for (long long i = 1; i <= n; ++i) {
        result += i;
    }
    return result;
}

void sumAndProduct(int a, int b, int& sum, int& product) {
    sum = a + b;
    product = a * b;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    cout << "--- Задание 1 ---\n";
    double a, b;
    cout << "Введите первое число: ";
    if (!(cin >> a)) {
        cout << "Ошибка ввода чисел.\n";
        return 1;
    }
    cout << "Введите второе число: ";
    if (!(cin >> b)) {
        cout << "Ошибка ввода чисел.\n";
        return 1;
    }

    cout << "Среднее арифметическое: " << (a + b) / 2 << endl;
    char operation;
    cout << "Введите знак операции (+, -, *, /): ";
    if (!(cin >> operation)) {
        return 1;
    }

    /*
    if (operation == '+') {
        cout << "Результат: " << a + b << endl;
    } else if (operation == '-') {
        cout << "Результат: " << a - b << endl;
    } else if (operation == '*') {
        cout << "Результат: " << a * b << endl;
    } else if (operation == '/') {
        if (b != 0) {
            cout << "Результат: " << a / b << endl;
        } else {
            cout << "Деление на ноль невозможно." << endl;
        }
    } else {
        cout << "Неизвестная операция." << endl;
    }
    */

    switch (operation) {
        case '+':
            cout << "Результат: " << a + b << endl;
            break;
        case '-':
            cout << "Результат: " << a - b << endl;
            break;
        case '*':
            cout << "Результат: " << a * b << endl;
            break;
        case '/':
            if (b != 0) {
                cout << "Результат: " << a / b << endl;
            } else {
                cout << "Деление на ноль невозможно." << endl;
            }
            break;
        default:
            cout << "Неизвестная операция." << endl;
    }

    cout << "\n--- Задание 2 ---\n";
    int n;
    while (true) {
        cout << "Введите целое положительное число: ";
        string input;
        if (!(cin >> input)) {
            return 1;
        }
        istringstream stream(input);
        char extra;
        if (stream >> n && !(stream >> extra) && n > 0) {
            break;
        }
        cout << "Нужно ввести положительное целое число.\n";
    }

    long long total = 0;
    for (long long i = 1; i <= n; ++i) {
        if (i > 1) {
            cout << " + ";
        }
        cout << i;
        total += i;
    }
    cout << " = " << total << endl;

    int array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout << "Массив: ";
    for (int i = 0; i < 10; ++i) {
        cout << array[i] << ' ';
    }
    cout << endl;

    cout << "Элементы с четными индексами: ";
    for (int i = 0; i < 10; ++i) {
        if (i % 2 == 0) {
            cout << array[i] << ' ';
        }
    }
    cout << endl;

    int oddSum = 0;
    for (int i = 0; i < 10; ++i) {
        if (i % 2 != 0) {
            oddSum += array[i];
        }
    }
    cout << "Сумма элементов с нечетными индексами: " << oddSum << endl;

    cout << "\n--- Задание 3 ---\n";
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int matrixSum = 0;
    int columnSums[3] = {0, 0, 0};
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            matrixSum += matrix[i][j];
            columnSums[j] += matrix[i][j];
        }
    }
    cout << "Сумма элементов матрицы: " << matrixSum << endl;

    cout << "Суммы столбцов: ";
    for (int j = 0; j < 3; ++j) {
        cout << columnSums[j] << ' ';
    }
    cout << endl;

    float value = 20.84f;
    float& ref1 = value;
    float& ref2 = value;
    ref1 = 35.5f;
    cout << "value = " << value << ", ref1 = " << ref1
         << ", ref2 = " << ref2 << endl;

    cout << "sumTo(-3) = " << sumTo(-3) << endl;
    cout << "sumTo(0) = " << sumTo(0) << endl;
    cout << "sumTo(4) = " << sumTo(4) << endl;
    cout << "sumTo() = " << sumTo() << endl;

    int sum = 0;
    int product = 0;
    cout << "До вызова: sum = " << sum << ", product = " << product << endl;
    sumAndProduct(4, 5, sum, product);
    cout << "После вызова: sum = " << sum << ", product = " << product << endl;

    int outside = 10;
    cout << "Внешняя переменная: " << outside << endl;
    for (int i = 0; i < 3; ++i) {
        int inside = 20;
        cout << "outside = " << outside << ", inside = " << inside << endl;
    }

#ifdef CHECK_SCOPE_ERROR
    cout << inside << endl;
#endif

    cout << "\n--- Задание 4 ---\n";
    lab::printStaticSum(5);
    lab::printStaticSum(10);
    lab::printStaticSum(3);
    cout << "SUM(7, 8) = " << SUM(7, 8) << endl;

    return 0;
}

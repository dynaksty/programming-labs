#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int sumArray(const int* begin, const int* end) {
    int sum = 0;
    for (const int* ptr = begin; ptr != end; ++ptr) {
        sum += *ptr;
    }
    return sum;
}

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

using Operation = int (*)(int, int);

Operation getOperation(char sign) {
    if (sign == '+') {
        return &add;
    }
    if (sign == '-') {
        return &subtract;
    }
    return nullptr;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    cout << "--- Задание 1 ---\n";

    int value = 25;
    int* ptr = &value;

    cout << "Адрес переменной: " << ptr << endl;
    cout << "Адрес самого указателя: " << &ptr << endl;
    cout << "Значение по адресу: " << *ptr << endl;

    *ptr = 10;
    cout << "Новое значение value: " << value << endl;

    int array[] = {20, 5, 7, 3};
    int size = sizeof(array) / sizeof(array[0]);
    int* end = array + size;

    cout << "Элементы массива: ";
    for (int* p = array; p != end; ++p) {
        cout << *p << ' ';
    }
    cout << endl;

    int number = 5;
    int* const constPtr = &number;

    cout << "До изменения number = " << number << endl;
    *constPtr = 15;
    cout << "После изменения number = " << number << endl;

#ifdef CHECK_CONST_POINTER_ERROR
    constPtr = &value;
#endif

    cout << "\n--- Задание 2 ---\n";

    cout << "Сумма массива: " << sumArray(array, end) << endl;

    Operation operation = getOperation('+');
    if (operation != nullptr) {
        cout << "7 + 3 = " << operation(7, 3) << endl;
    }

    operation = getOperation('-');
    if (operation != nullptr) {
        cout << "7 - 3 = " << operation(7, 3) << endl;
    }

    float* dynamicPtr = new float(15.5f);
    cout << "Адрес динамической переменной: " << dynamicPtr << endl;
    cout << "Значение динамической переменной: " << *dynamicPtr << endl;

    delete dynamicPtr;
    dynamicPtr = nullptr;
    cout << "Динамическая память освобождена." << endl;

    return 0;
}

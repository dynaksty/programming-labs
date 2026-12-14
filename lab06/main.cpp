#include <iostream>
#include <string>
#include <sstream>
#include <stdexcept>
#include <ctime>
#include "BirthYearException.h"
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

bool ReadInteger(int& number) {
    string input;
    if (!(cin >> input)) {
        return false;
    }

    istringstream stream(input);
    char extra;
    return (stream >> number) && !(stream >> extra);
}

int GetCurrentYear() {
    time_t now = time(nullptr);
    const tm* local = localtime(&now);
    if (local == nullptr) {
        throw runtime_error("Не удалось определить текущий год.");
    }
    return local->tm_year + 1900;
}

void CheckBirthYear(int year, int currentYear) {
    if (year < 0) {
        throw BirthYearException(BirthYearError::NEGATIVE);
    }
    if (year < 1850) {
        throw BirthYearException(BirthYearError::TOO_OLD);
    }
    if (year > currentYear) {
        throw BirthYearException(BirthYearError::FUTURE);
    }
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    cout << "Введите число 1, 2 или 3: ";
    try {
        int number;
        if (!ReadInteger(number)) {
            throw "Некорректное значение";
        }

        switch (number) {
            case 1:
                cout << "Один" << endl;
                break;
            case 2:
                cout << "Два" << endl;
                break;
            case 3:
                cout << "Три" << endl;
                break;
            default:
                throw "Некорректное значение";
        }
    } catch (const char* message) {
        cout << message << endl;
    }

    cout << "Введите год своего рождения: ";
    try {
        int year;
        if (!ReadInteger(year)) {
            throw BirthYearException(BirthYearError::INVALID_INPUT);
        }

        CheckBirthYear(year, GetCurrentYear());
        cout << "Спасибо!" << endl;
    } catch (const BirthYearException& error) {
        cout << error.what() << endl;
    } catch (const exception& error) {
        cout << error.what() << endl;
        return 1;
    }

    return 0;
}

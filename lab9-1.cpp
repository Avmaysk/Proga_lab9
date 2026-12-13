// Задание 1. Проверить, равен ли символ N или S.

#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    char symbol;
    cout << "Введите символ: ";
    cin >> symbol;

    if (symbol == 'N' || symbol == 'S') {
        cout << "Да, символ равен N или S." << endl;
    }
    else {
        cout << "Нет, это другой символ." << endl;
    }

    return 0;
}

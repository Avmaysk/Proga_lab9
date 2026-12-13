// Задание 3. Вывести только символы с чётными индексами.

#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    cout << "Символы с чётными индексами: ";
    for (int i = 0; i < text.length(); i += 2) {
        cout << text[i];
    }
    cout << endl;

    return 0;
}

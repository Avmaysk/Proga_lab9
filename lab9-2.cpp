// Задание 2. Подсчитать буквы n.

#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    int count = 0;
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'n') {
            count++;
        }
    }

    cout << "Количество букв 'n': " << count << endl;

    return 0;
}

// Задание 4. Ввести название города. Подсчитать пробелы через for-each.

#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string city;
    cout << "Введите название города: ";
    getline(cin, city);

    int spaceCount = 0;
    for (char c : city) {
        if (c == ' ') {
            spaceCount++;
        }
    }

    cout << "Количество пробелов: " << spaceCount << endl;

    return 0;
}

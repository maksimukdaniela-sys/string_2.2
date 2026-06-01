#include <iostream>

#include <windows.h>

#include <string>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string str;

    cout << "Введіть рядок: ";
    getline(cin, str);

    bool palindrome = true;

    for (int i = 0; i < str.length() / 2; i++) {
        if (str[i] != str[str.length() - 1 - i]) {
            palindrome = false;
            break;
        }
    }

    if (palindrome)
        cout << "Рядок є паліндромом." << endl;
    else
        cout << "Рядок НЕ є паліндромом." << endl;

    return 0;
}
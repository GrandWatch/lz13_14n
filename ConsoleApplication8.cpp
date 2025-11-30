// ConsoleApplication8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <list>
using namespace std;

int main() {

    // === 1. Створення двозв’язного списку з символів ===
    list<char> symbols = { 'a', '*', '^', 'b', 'c', '^', '*', 'd' };

    // === 2. Вивід початкового списку ===
    cout << "Початковий список: ";
    for (char c : symbols) cout << c << " ";
    cout << endl;

    // === 3. Видалення елемента перед кожним символом '^' ===
    for (auto it = symbols.begin(); it != symbols.end(); ) {

        if (*it == '^') {

            // не можна видалити перед першим елементом
            if (it != symbols.begin()) {
                auto prevIt = it;
                --prevIt;           // попередній елемент
                symbols.erase(prevIt); // видаляємо його
            }
        }

        ++it;
    }

    // === 4. Підрахунок символів '*' ===
    int countStars = 0;
    for (char c : symbols) {
        if (c == '*') countStars++;
    }

    // === 5. Вивід оновленого списку ===
    cout << "Оновлений список: ";
    for (char c : symbols) cout << c << " ";
    cout << endl;

    // === 6. Вивід результату ===
    cout << "Кількість символів '*': " << countStars << endl;

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

// Лабораторная работа №8 — Вариант 8 «Склад»
// Задание 4. void restock(int a[][4], int rows):
// найти исходную сумму каждого столбца.
// Если она меньше 80, добавить 10 ко всем элементам этого столбца,
// но не выше 100 (0..100).

#include <iostream>
using namespace std;

void restock(int a[][4], int rows) {
    // Сначала вычисляем исходные суммы столбцов
    int colSum[4] = {0};
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < rows; i++) {
            colSum[j] += a[i][j];
        }
    }

    // Если сумма столбца меньше 80, добавляем 10 ко всем элементам столбца
    for (int j = 0; j < 4; j++) {
        if (colSum[j] < 80) {
            for (int i = 0; i < 4; i++) {
                a[i][j] += 10;
                if (a[i][j] > 100) {
                    a[i][j] = 100;
                }
            }
        }
    }
}

void printArray(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    const int rows = 4;
    int a[rows][4];

    cout << "Введите остатки на 4 складах по 4 товарам (0..100):" << endl;
    for (int i = 0; i < rows; i++) {
        cout << "Склад " << i + 1 << ": ";
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    cout << "До пополнения:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    restock(a, rows);

    cout << "После пополнения:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
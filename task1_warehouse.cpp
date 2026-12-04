// Лабораторная работа №8 — Вариант 8 «Склад»
// Задание 1. Остатки товаров (0..100).
// Найти количество пустых позиций, сумму остатков и вывести индексы позиций,
// остаток которых меньше среднего по всем непустым позициям.
// Если непустых нет, сообщить об этом.

#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int a[n];

    cout << "Введите остатки " << n << " товаров (0..100): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int emptyCount = 0;
    int sum = 0;
    int nonEmptyCount = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            emptyCount++;
        }
        else {
            sum += a[i];
            nonEmptyCount++;
        }
    }

    cout << "Количество пустых позиций: " << emptyCount << endl;
    cout << "Сумма остатков: " << sum << endl;

    if (nonEmptyCount == 0) {
        cout << "Непустых позиций нет." << endl;
    }
    else {
        double average = static_cast<double>(sum) / nonEmptyCount;
        cout << "Среднее по непустым позициям: " << average << endl;
        cout << "Индексы позиций с остатком меньше среднего: ";
        for (int i = 0; i < n; i++) {
            if (a[i] > 0 && a[i] < average) {
                cout << i << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
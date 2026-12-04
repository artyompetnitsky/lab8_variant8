// Лабораторная работа №8 — Вариант 8 «Склад»
// Задание 3. int maxEmptyRun(const int a[], int n):
// вернуть максимальное число соседних нулевых остатков (0..100);
// при отсутствии нулей вернуть 0.
// В main() вывести также число всех нулей через отдельную функцию.

#include <iostream>
using namespace std;

int countZeros(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            count++;
        }
    }
    return count;
}

int maxEmptyRun(const int a[], int n) {
    int maxRun = 0;
    int currentRun = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            currentRun++;
            if (currentRun > maxRun) {
                maxRun = currentRun;
            }
        }
        else {
            currentRun = 0;
        }
    }
    return maxRun;
}

int main() {
    const int n = 10;
    int a[n];

    cout << "Введите " << n << " остатков товаров (0..100): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int totalZeros = countZeros(a, n);
    int maxRun = maxEmptyRun(a, n);

    cout << "Общее количество нулей: " << totalZeros << endl;
    cout << "Максимальная длина серии соседних нулей: " << maxRun << endl;

    return 0;
}
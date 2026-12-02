// Лабораторна робота № 6.3
// Опрацювання одновимірних масивів за допомогою звичайних функцій та шаблонів
// Варіант 19
// Виконав: Осітковський Максим
// Ітераційний спосіб
#include <iostream>
#include <iomanip>
using namespace std;

int CountPositive(const int* a, const int size);
void PrintArray(const int* a, const int size);

template <typename T>
int CountPositive(const T* a, const int size);

template <typename T>
void PrintArray(const T* a, const int size);

int main()
{
    const int n = 10;

    int a[n] = { 1, -2, 3, 0, -5, 6, -7, 8, 9, -10 };
    cout << "Array a:" << endl;
    PrintArray(a, n);
    int s1 = CountPositive(a, n);
    cout << "CountPositive(a, n) = " << s1 << endl;

    int s2 = CountPositive<int>(a, n);
    cout << "CountPositive<int>(a, n) = " << s2 << endl;

    double b[n] = { 1.1, -2.2, 3.3, 0.0, -5.5, 6.6, -7.7, 8.8, 9.9, -10.0 };
    cout << "Array b:" << endl;
    PrintArray<double>(b, n);
    int s3 = CountPositive<double>(b, n);
    cout << "CountPositive<double>(b, n) = " << s3 << endl;

    return 0;
}

int CountPositive(const int* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] > 0)
            count++;
    return count;
}

void PrintArray(const int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

template <typename T>
int CountPositive(const T* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] > T()) // T() - нульове значення типу T
            count++;
    return count;
}

template <typename T>
void PrintArray(const T* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(7) << a[i];
    cout << endl;
}
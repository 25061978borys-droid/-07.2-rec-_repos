// Lab_7_2_3_rec.cpp
// <прізвище, ім’я автора>
// Лабораторна робота №7.2.3 (рекурсивний спосіб)
// Опрацювання багатовимірних масивів рекурсивними способами.
// Завдання: міняти місцями максимальний і мінімальний елементи
// кожного непарного стовпця матриці (k × n)

#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;


void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
void ChangeMinMaxInOddColumnsRec(int** a, const int k, const int n, int j = 1);
void FindMinMaxInColumnRec(int** a, const int k, int j, int i, int& minRow, int& maxRow);


int main()
{
    srand((unsigned)time(NULL));

    int k, n;
    cout << "k = "; cin >> k;
    cout << "n = "; cin >> n;

    int Low = -10;
    int High = 20;

    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];

    Create(a, k, n, Low, High);
    Print(a, k, n);

    ChangeMinMaxInOddColumnsRec(a, k, n);
    cout << setw(4) << endl;

   
    Print(a, k, n);

    
  



   
    for (int i = 0; i < k; i++) delete[] a[i];
    delete[] a;


    return 0;
}
void Create(int** a, const int k, const int n, const int Low, const int High)
{
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}


void Print(int** a, const int k, const int n)
{
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(5) << a[i][j];
        cout << endl;
    }
}

void FindMinMaxInColumnRec(int** a, const int k, int j, int i, int& minRow, int& maxRow)
{
    if (i == k)
        return;

    if (a[i][j] < a[minRow][j])
        minRow = i;
    if (a[i][j] > a[maxRow][j])
        maxRow = i;

    FindMinMaxInColumnRec(a, k, j, i + 1, minRow, maxRow);
}


void ChangeMinMaxInOddColumnsRec(int** a, const int k, const int n, int j)
{
    if (j >= n)
        return;

    int minRow = 0, maxRow = 0;
    FindMinMaxInColumnRec(a, k, j, 1, minRow, maxRow);

    int temp = a[minRow][j];
    a[minRow][j] = a[maxRow][j];
    a[maxRow][j] = temp;

    ChangeMinMaxInOddColumnsRec(a, k, n, j + 2); 
}

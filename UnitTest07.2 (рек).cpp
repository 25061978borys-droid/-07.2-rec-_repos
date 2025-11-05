#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest072рек
{
	TEST_CLASS(UnitTest072рек)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            // UnitTest_Lab_7_2_3.cpp
// <прізвище, ім’я автора>
// Unit-тест до програми Lab_7_2_3
// Перевірка правильності обміну мінімального та максимального елементів у непарних стовпцях

#include <iostream>
#include <cassert>  // для assert()
#include "../../ЛБ№07.2 (іт)/ЛБ№07.2 (іт)/Sorce.cpp"
            using namespace std;

            void ChangeMinMaxInOddColumns(int** a, const int k, const int n)
            {
                for (int j = 1; j < n; j += 2) // непарні стовпці: 1, 3, 5, ...
                {
                    int minRow = 0;
                    int maxRow = 0;

                    for (int i = 1; i < k; i++)
                    {
                        if (a[i][j] < a[minRow][j])
                            minRow = i;
                        if (a[i][j] > a[maxRow][j])
                            maxRow = i;
                    }

                    int temp = a[minRow][j];
                    a[minRow][j] = a[maxRow][j];
                    a[maxRow][j] = temp;
                }
            }

            void Print(int** a, int k, int n)
            {
                for (int i = 0; i < k; i++)
                {
                    for (int j = 0; j < n; j++)
                        cout << a[i][j] << "\t";
                    cout << endl;
                }
            }

            int main()
            {
                const int k = 3;
                const int n = 4;

                // Створюємо тестову матрицю
                int testData[k][n] = {
                    {1,  5,  2,  8},
                    {7,  3,  6, 10},
                    {4, -2,  9, 12}
                };

                // Динамічна матриця (як у основній програмі)
                int** a = new int* [k];
                for (int i = 0; i < k; i++)
                {
                    a[i] = new int[n];
                    for (int j = 0; j < n; j++)
                        a[i][j] = testData[i][j];
                }

                cout << "Початкова матриця:\n";
                Print(a, k, n);

                // Викликаємо функцію
                ChangeMinMaxInOddColumns(a, k, n);

                cout << "\nМатриця після виконання функції:\n";
                Print(a, k, n);

                // ✅ Перевіряємо очікуваний результат
                // Для стовпця 1: (5, 3, -2) → міняються місцями -2 і 5 → очікувано ( -2, 3, 5 )
                // Для стовпця 3: (8, 10, 12) → міняються місцями 8 і 12 → очікувано (12, 10, 8)

                assert(a[0][1] == -2);
                assert(a[1][1] == 3);
                assert(a[2][1] == 5);

                assert(a[0][3] == 12);
                assert(a[1][3] == 10);
                assert(a[2][3] == 8);

                cout << "\n✅ Усі тести пройдено успішно!\n";

                // Звільняємо пам’ять
                for (int i = 0; i < k; i++)
                    delete[] a[i];
                delete[] a;

                return 0;
            }

		}
	};
}

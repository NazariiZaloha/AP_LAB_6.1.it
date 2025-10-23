#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

// --- Оголошення функцій ---
void GenerateArray(int a[], const int size, const int low, const int high);
void PrintArray(const int a[], const int size);
int CountPositiveEven(const int a[], const int size);
int SumPositiveEven(const int a[], const int size);
void ReplacePositiveEvenWithZero(int a[], const int size);

// --- Реалізація функцій ---
void GenerateArray(int a[], const int size, const int low, const int high)
{
	for (int i = 0; i < size; i++)
		a[i] = low + rand() % (high - low + 1);
}

void PrintArray(const int a[], const int size)
{
	for (int i = 0; i < size; i++)
		cout << setw(4) << a[i];
	cout << endl;
}

int CountPositiveEven(const int a[], const int size)
{
	int count = 0;
	for (int i = 0; i < size; i++)
		if (a[i] > 0 && a[i] % 2 == 0)
			count++;
	return count;
}

int SumPositiveEven(const int a[], const int size)
{
	int sum = 0;
	for (int i = 0; i < size; i++)
		if (a[i] > 0 && a[i] % 2 == 0)
			sum += a[i];
	return sum;
}

void ReplacePositiveEvenWithZero(int a[], const int size)
{
	for (int i = 0; i < size; i++)
		if (a[i] > 0 && a[i] % 2 == 0)
			a[i] = 0;
}

// --- ЮНІТ-ТЕСТИ ---
namespace IterativeArrayTest
{
	TEST_CLASS(IterativeArrayTest)
	{
	public:

		TEST_METHOD(TestCountPositiveEven)
		{
			int a[] = { -2, 0, 3, 4, 8, -7, 5, 6 };
			int result = CountPositiveEven(a, 8);
			Assert::AreEqual(3, result); // 4, 8, 6 — додатні парні
		}

		TEST_METHOD(TestSumPositiveEven)
		{
			int a[] = { -2, 0, 3, 4, 8, -7, 5, 6 };
			int result = SumPositiveEven(a, 8);
			Assert::AreEqual(18, result); // 4 + 8 + 6 = 18
		}

		TEST_METHOD(TestReplacePositiveEvenWithZero)
		{
			int a[] = { -2, 4, 8, 5, 6 };
			ReplacePositiveEvenWithZero(a, 5);
			int expected[] = { -2, 0, 0, 5, 0 };
			for (int i = 0; i < 5; i++)
				Assert::AreEqual(expected[i], a[i]);
		}
	};
}

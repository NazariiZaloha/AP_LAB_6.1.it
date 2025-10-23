#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void GenerateArray(int a[], int size, int i, int low, int high)
{
    if (i < size)
    {
        a[i] = low + rand() % (high - low + 1);
        GenerateArray(a, size, i + 1, low, high);
    }
}

void PrintArray(const int a[], int size, int i)
{
    if (i < size)
    {
        cout << setw(4) << a[i];
        PrintArray(a, size, i + 1);
    }
    else
        cout << endl;
}

int CountPositiveEven(const int a[], int size, int i)
{
    if (i == size)
        return 0;
    return ((a[i] > 0 && a[i] % 2 == 0) ? 1 : 0) + CountPositiveEven(a, size, i + 1);
}

int SumPositiveEven(const int a[], int size, int i)
{
    if (i == size)
        return 0;
    return ((a[i] > 0 && a[i] % 2 == 0) ? a[i] : 0) + SumPositiveEven(a, size, i + 1);
}

void ReplacePositiveEvenWithZero(int a[], int size, int i)
{
    if (i < size)
    {
        if (a[i] > 0 && a[i] % 2 == 0)
            a[i] = 0;
        ReplacePositiveEvenWithZero(a, size, i + 1);
    }
}

int main()
{
    srand((unsigned)time(NULL));
    const int SIZE = 25;
    int a[SIZE];
    int low = -20, high = 30;

    GenerateArray(a, SIZE, 0, low, high);
    cout << "Початковий масив:" << endl;
    PrintArray(a, SIZE, 0);

    int count = CountPositiveEven(a, SIZE, 0);
    int sum = SumPositiveEven(a, SIZE, 0);

    ReplacePositiveEvenWithZero(a, SIZE, 0);

    cout << "Кількість додатних парних елементів: " << count << endl;
    cout << "Сума додатних парних елементів: " << sum << endl;

    cout << "Модифікований масив:" << endl;
    PrintArray(a, SIZE, 0);

    return 0;
}

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;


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

int main()
{
    srand((unsigned)time(NULL));
    const int SIZE = 25;
    int a[SIZE];
    int low = -20, high = 30;

    GenerateArray(a, SIZE, low, high);
    cout << "Початковий масив:" << endl;
    PrintArray(a, SIZE);

    int count = CountPositiveEven(a, SIZE);
    int sum = SumPositiveEven(a, SIZE);

    ReplacePositiveEvenWithZero(a, SIZE);

    cout << "Кількість додатних парних елементів: " << count << endl;
    cout << "Сума додатних парних елементів: " << sum << endl;

    cout << "Модифікований масив:" << endl;
    PrintArray(a, SIZE);

    return 0;
}

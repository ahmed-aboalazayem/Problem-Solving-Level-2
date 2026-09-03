#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

enum enEvenOdd
{
    Odd = 1,
    Even = 2
};

enEvenOdd CheckEvenOdd(int Number)
{
    return (Number % 2 == 0 ? enEvenOdd::Even : enEvenOdd::Odd);
}

int RandomNumber(int Min, int Max)
{
    return rand() % (Max - Min + 1) + Min;
}

int ReadPositiveNumber(string Message = "Please Enter a Number")
{
    int Num;

    cout << Message << " : ";
    cin >> Num;

    while (Num <= 0)
    {
        cout << "Invalid Number, Please Enter Positive Number: ";
        cin >> Num;
    }

    return Num;
}

void FillArrayWithRandomNumbers(int arr[100], int &arrLength, int Min = 1, int Max = 100, string ReadNumberMessage = "Enter Number Of Elements")
{
    arrLength = ReadPositiveNumber(ReadNumberMessage);

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(Min, Max);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
}

int CountEvenNumbersInArray(int arr[100], int arrLength)
{
    int EvenNumbersCount = 0;

    for (int i = 0; i < arrLength; i++)
        if (CheckEvenOdd(arr[i]) == enEvenOdd::Even)
            EvenNumbersCount++;

    return EvenNumbersCount;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;
    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "Array #1 Elements: ";
    PrintArray(arr, arrLength);

    cout << "\nEven Numbers Count Is: " << CountEvenNumbersInArray(arr, arrLength) << endl;

    system("pause>0");
}

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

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

int CountPositiveNumbersInArray(int arr[100], int arrLength)
{
    int PositiveNumbersCount = 0;

    for (int i = 0; i < arrLength; i++)
        if (arr[i] > 0)
            PositiveNumbersCount++;

    return PositiveNumbersCount;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;
    FillArrayWithRandomNumbers(arr, arrLength, -100, 100);

    cout << "Array Elements: ";
    PrintArray(arr, arrLength);

    cout << "\nPositive Numbers Count Is: " << CountPositiveNumbersInArray(arr, arrLength) << endl;

    system("pause>0");
}

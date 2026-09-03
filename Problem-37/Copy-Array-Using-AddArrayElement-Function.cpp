#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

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

int RandomNumber(int Min, int Max)
{
    return rand() % (Max - Min + 1) + Min;
}

void FillArrayWithRandomNumbers(int arr[100], int &arrLength, string ReadNumberMessage = "Enter Number Of Elements")
{
    arrLength = ReadPositiveNumber(ReadNumberMessage);

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
}

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arr[arrLength++] = Number;
}

int CopyArray(int arrSource[100], int arrDest[100], int arrLength)
{
    int arrDestLength = 0;

    for (int i = 0; i < arrLength; i++)
        AddArrayElement(arrSource[i], arrDest, arrDestLength);

    return arrDestLength;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr1[100], arrLength;
    FillArrayWithRandomNumbers(arr1, arrLength);

    int arr2[100];
    int arr2Length = CopyArray(arr1, arr2, arrLength);

    cout << "Array #1 Elements: ";
    PrintArray(arr1, arrLength);

    cout << "\nArray #2 Elements After Copy: ";
    PrintArray(arr2, arr2Length);

    system("pause>0");
}

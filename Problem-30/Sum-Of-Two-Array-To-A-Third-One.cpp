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

int SumOfTwoArrays(int arr1[100], int arr2[100], int ResultArr[100], int arr1Length, int arr2Length)
{
    int length = max(arr1Length, arr2Length);

    for (int i = 0; i < length; i++)
    {
        ResultArr[i] = (i >= arr1Length ? 0 : arr1[i]) + (i >= arr2Length ? 0 : arr2[i]);
    }

    return length;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr1[100], arr1Length;
    FillArrayWithRandomNumbers(arr1, arr1Length, "Please Enter Array #1 Elements Number");

    int arr2[100], arr2Length;
    FillArrayWithRandomNumbers(arr2, arr2Length, "Please Enter Array #2 Elements Number");

    cout << "Array #1 Elements: ";
    PrintArray(arr1, arr1Length);

    cout << "\nArray #2 Elements: ";
    PrintArray(arr2, arr2Length);

    int SumArray[100];
    int SumArrayLength = SumOfTwoArrays(arr1, arr2, SumArray, arr1Length, arr2Length);

    cout << "\nSum Of Array #1 AND Array #2 Elements: ";
    PrintArray(SumArray, SumArrayLength);

    system("pause>0");
}

#include <iostream>
#include <string>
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

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
}

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arr[arrLength++] = Number;
}

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        if (arr[i] == Number)
            return i;

    return -1;
}

bool IsNumberExistInArray(int Number, int arr[100], int arrLength)
{
    return (FindNumberPositionInArray(Number, arr, arrLength) != -1);
}

int CopyDistinctNumber(int arrSrc[100], int arrDest[100], int arrSrcLength)
{
    int arrDestLength = 0;

    for (int i = 0; i < arrSrcLength; i++)
        if (!IsNumberExistInArray(arrSrc[i], arrDest, arrDestLength))
            AddArrayElement(arrSrc[i], arrDest, arrDestLength);

    return arrDestLength;
}

int main()
{
    int arr1[100] = {10, 10, 10, 1, 1, 1, 40, 40, 40, 11, 12, 13, 13}, arrLength = 13;

    int arr2[100];
    int arr2Length = CopyDistinctNumber(arr1, arr2, arrLength);

    cout << "Array #1 Elements: ";
    PrintArray(arr1, arrLength);

    cout << "\nArray #2 Elements After Copy Only Distinct Numbers: ";
    PrintArray(arr2, arr2Length);

    system("pause>0");
}

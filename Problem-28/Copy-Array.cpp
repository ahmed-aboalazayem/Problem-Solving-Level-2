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

void FillArrayWithRandomNumbers(int arr[100], int &arrLength)
{
    arrLength = ReadPositiveNumber("Enter Number Of Elements");

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
}

void CopyArray(int arrSource[100], int arrDest[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arrDest[i] = arrSource[i];
}

int main()
{
    srand((unsigned)time(NULL));

    int arr1[100], arrLength;
    FillArrayWithRandomNumbers(arr1, arrLength);
    
    int arr2[100];
    CopyArray(arr1, arr2, arrLength);

    cout << "Array #1 Elements: ";
    PrintArray(arr1, arrLength);

    cout << "\nArray #2 Elements: ";
    PrintArray(arr2, arrLength);

    system("pause>0");
}

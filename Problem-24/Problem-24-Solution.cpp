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

void ReadArray(int arr[100], int &Size)
{
    Size = ReadPositiveNumber("Enter Number Of Array Elements");

    cout << endl;
    for (int i = 0; i < Size; i++)
    {
        printf("Element[%d]: ", (i + 1));
        cin >> arr[i];
    }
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

int GetMaxNumberInArray(int arr[100], int arrLength)
{
    int Max = arr[0];

    for (int i = 1; i < arrLength; i++)
        Max = arr[i] > Max ? arr[i] : Max;

    return Max;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], Size;
    FillArrayWithRandomNumbers(arr, Size);

    cout << "Array Elements: ";
    PrintArray(arr, Size);

    cout << "\n\nMax Number Is: " << GetMaxNumberInArray(arr, Size) << endl;

    system("pause>0");
}

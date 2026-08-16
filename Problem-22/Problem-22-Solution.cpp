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

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
}

int TimesRepeated(int Number, int arr[100], int Size)
{
    int Counter = 0;

    for (int i = 0; i < Size; i++)
        if (arr[i] == Number)
            Counter++;

    return Counter;
}

int main()
{
    int arr[100], Size, NumberToCheck;

    ReadArray(arr, Size);

    cout << "\nOriginal Array: ";
    PrintArray(arr, Size);

    NumberToCheck = ReadPositiveNumber("\nEnter Number To Check");

    printf("\n%d Is Repeated %d Time(s).\n", NumberToCheck, TimesRepeated(NumberToCheck, arr, Size));

    
    system("pause>0");
}

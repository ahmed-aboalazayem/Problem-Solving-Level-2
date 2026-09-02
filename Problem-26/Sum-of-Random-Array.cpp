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

int GetArraySum(int arr[100], int arrLength)
{
     int Sum = 0;

     for (int i = 0; i < arrLength; i++)
         Sum += arr[i];

     return Sum;
}


int main()
{
    srand((unsigned)time(NULL));

    int arr[100], Size;
    FillArrayWithRandomNumbers(arr, Size);

    cout << "Array Elements: ";
    PrintArray(arr, Size);

    cout << "\nSum Of All Numbers Is: " << GetArraySum(arr, Size) << endl;

    system("pause>0");
}

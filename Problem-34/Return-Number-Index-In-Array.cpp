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

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        if (arr[i] == Number)
            return i;

    return -1;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "Array Elements: ";
    PrintArray(arr, arrLength);

    int NumberToSearchFor = ReadPositiveNumber("\nPlease Enter a Number To Search For");

    cout << "\nNumber You Are Looking For Is: " << NumberToSearchFor << endl;

    short NumberPosition = FindNumberPositionInArray(NumberToSearchFor, arr, arrLength);

    if (NumberPosition != -1)
    {
        cout << "The Number Found at Position: " << NumberPosition << endl;
        cout << "The Number Found Its Order  : " << (NumberPosition + 1) << endl;
    }
    else
    {
        cout << "The Number Is NOT Found :-(";
    }

    system("pause>0");
}

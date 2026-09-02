#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

enum enPrimeNotPrime
{
    Prime = 1,
    NotPrime = 2
};

enPrimeNotPrime CheckPrime(int Num)
{
    int M = round(Num / 2);

    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Num % Counter == 0)
            return enPrimeNotPrime::NotPrime;
    }

    return enPrimeNotPrime::Prime;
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

int CopyPrimeNumbers(int arrSource[100], int arrDest[100], int arrLength)
{
    int Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (CheckPrime(arrSource[i]) == enPrimeNotPrime::Prime)
        {
            arrDest[Counter] = arrSource[i];
            Counter++;
        }
    }

    return Counter;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr1[100], arrLength;
    FillArrayWithRandomNumbers(arr1, arrLength);

    int arr2[100];
    int arr2Length = CopyPrimeNumbers(arr1, arr2, arrLength);

    cout << "Array #1 Elements: ";
    PrintArray(arr1, arrLength);

    cout << "\nArray #2 Elements: ";
    PrintArray(arr2, arr2Length);

    system("pause>0");
}

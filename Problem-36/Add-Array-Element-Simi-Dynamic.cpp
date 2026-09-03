#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int ReadNumber(string Message = "Please Enter a Number")
{
    int Number;

    cout << Message << ": ";
    cin >> Number;

    return Number;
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

void InputUserNumbersInArray(int arr[100], int &arrLength)
{
    bool AddMore = 0;

    do
    {
        AddArrayElement(ReadNumber(), arr, arrLength);

        cout << "Do You Want To Add More Numbers[0: No, 1: Yes]: ";
        cin >> AddMore;

        cout << endl;

        if (arrLength == 100)
            cout << "You Cannot Add More :)" << endl;
    } while (AddMore && arrLength < 100);
}

int main()
{
    int arr[100], arrLength = 0;

    InputUserNumbersInArray(arr, arrLength);

    cout << "\nArray Length: " << arrLength << endl;
    cout << "Array Elements: ";
    PrintArray(arr, arrLength);

    system("pause>0");
}

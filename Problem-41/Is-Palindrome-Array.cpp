#include <iostream>
#include <string>
using namespace std;

bool IsPalindromeArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength / 2; i++)
        if (arr[i] != arr[arrLength - i - 1])
            return false;

    return true;
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
}

int main()
{
    int arr1[100] = {10, 20, 30, 30, 20, 10}, arrLength = 6;

    cout << "Array Elements: ";
    PrintArray(arr1, arrLength);

    if (IsPalindromeArray(arr1, arrLength))
        cout << "\nThe Array Is a Palindrome Array." << endl;
    else
        cout << "\nThe Array Is NOT a Palindrome Array." << endl;

    system("pause>0");
}

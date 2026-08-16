#include <iostream>
using namespace std;


int ReadNonNegativeNumber(string Message = "Please Enter a Number")
{
    int Number;

    cout << Message << " : ";
    cin >> Number;

    while (Number < 0)
    {
        cout << "Invalid Number, Please Enter Positive Number: ";
        cin >> Number;
    }

    return Number;
}

int ReverseNumber(int Number)
{
    int ReversedNumber = 0;

    while (Number > 0)
    {
        ReversedNumber = (ReversedNumber * 10) + (Number % 10);
        Number /= 10;
    }

    return ReversedNumber;
}

bool IsPalindrome(int Number)
{
    return (ReverseNumber(Number) == Number);
}


int main()
{
    int Number = ReadNonNegativeNumber();
    bool isPal = IsPalindrome(Number);
    printf("%s, The Number %d Is %s Number.", (isPal ? "Yes" : "No"), Number, (isPal ? "a Palindrome" : "NOT a Palindrome"));

    
    system("pause>0");
}
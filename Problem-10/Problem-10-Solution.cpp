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

void PrintDigitsInReversedOrder(int Number)
{
    while (Number > 0)
    {
        cout << (Number % 10) << endl;
        Number /= 10;
    }
}

void PrintDigitsInOrder(int Number)
{
    PrintDigitsInReversedOrder(ReverseNumber(Number));
}


int main()
{
    PrintDigitsInOrder(ReadNonNegativeNumber());
    
    system("pause>0");
}
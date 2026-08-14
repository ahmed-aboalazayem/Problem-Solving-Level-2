#include <iostream>
using namespace std;


int ReadNonNegativeNumber(string Message = "Please Enter a Number")
{
    int Num;

    cout << Message << " : ";
    cin >> Num;

    while (Num < 0)
    {
        cout << "Invalid Number, Please Enter Positive Number: ";
        cin >> Num;
    }

    return Num;
}

int ReverseNumber(int Num)
{
    int ReversedNumber = 0;

    while (Num > 0)
    {
        ReversedNumber = (ReversedNumber * 10) + (Num % 10);
        Num /= 10;
    }

    return ReversedNumber;
}



int main()
{
    int Number = ReverseNumber(ReadNonNegativeNumber());
    cout << "\nReversed Number = " << Number << endl;

    system("pause>0");
}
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

void PrintDigitsInReversedOrder(int Num)
{
    while (Num > 0)
    {
        cout << (Num % 10) << endl;
        Num /= 10;
    }
}



int main()
{
    PrintDigitsInReversedOrder(ReadNonNegativeNumber());

    system("pause>0");
}
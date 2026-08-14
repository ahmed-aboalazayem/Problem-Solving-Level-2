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

int SumOfDigits(int Num)
{
    int Sum = 0; 

    while (Num > 0)
    {
        Sum += Num % 10;
        Num /= 10;
    }

    return Sum;
}



int main()
{
    int Sum = SumOfDigits(ReadNonNegativeNumber());
    cout << "\nSum Of Digits = " << Sum << endl;

    system("pause>0");
}
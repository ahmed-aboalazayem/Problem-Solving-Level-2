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

short CountDigitFrequency(short DigitToCheck, int Number)
{
    if (Number == 0)
        return (DigitToCheck == 0) ? 1 : 0;
        
    short FreqCount = 0;

    while (Number > 0)
    {
        if (DigitToCheck == (Number % 10))
            FreqCount++;

        Number /= 10;
    }

    return FreqCount;
}



int main()
{
    int Number = ReadNonNegativeNumber();
    short DigitToCheck = ReadNonNegativeNumber("Please Enter a Number To Check Count");

    printf("Digit %d Frequency Is %d Time(s).\n", DigitToCheck, CountDigitFrequency(DigitToCheck, Number));

    system("pause>0");
}
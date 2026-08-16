#include <iostream>
using namespace std;



bool IsNumberInRange(int Num, int Min, int Max)
{
    return (Num >= Min && Num <= Max);
}

int ReadLetterNumber()
{
    int Number;

    cout << "Enter a Number [1 - 26]: ";
    cin >> Number;

    while (!IsNumberInRange(Number, 1, 26))
    {
        cout << "Invalid Number, Try Again: ";
        cin >> Number;
    }

    return Number;
}

void PrintInvertedLetterPattern(int Number)
{
    cout << endl;

    for (int i = Number; i >= 1; i--)
    {
        for (int j = i; j >= 1; j--)
            cout << char('A' + i - 1);

        cout << endl;
    }
}


int main()
{
    PrintInvertedLetterPattern(ReadLetterNumber());

    
    system("pause>0");
}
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


void PrintLetterPattern(int Number)
{
    for (int i = 1; i <= Number; i++)
    {
        for (int j = i; j >= 1; j--)
            cout << char('A' + i - 1);

        cout << endl;
    }
}


int main()
{
    PrintLetterPattern(ReadLetterNumber());

    
    system("pause>0");
}
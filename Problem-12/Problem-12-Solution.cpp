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

void PrintInvertedNumberPattern(int Number)
{
    for (int i = Number; i >= 1; i--)
    {
        for (int j = i; j >= 1; j--)
        {
            cout << i;
        }
        cout << endl;
    }
}


int main()
{
    PrintInvertedNumberPattern(ReadNonNegativeNumber());

    
    system("pause>0");
}
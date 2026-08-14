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

bool IsPerfectNumber(int Num)
{
    int Sum = 0;

    for (int i = 1; i <= Num / 2; i++)
    {
        if (Num % i == 0)
            Sum += i;
    }

    return (Num == Sum);
}

void PrintIsPerfectOrNot(int Num)
{
    printf("%d Is %s Number.\n", Num, (IsPerfectNumber(Num) ? "Perfect" : "Not Perfect"));
}



int main()
{
    PrintIsPerfectOrNot(ReadNonNegativeNumber());

    system("pause>0");
}
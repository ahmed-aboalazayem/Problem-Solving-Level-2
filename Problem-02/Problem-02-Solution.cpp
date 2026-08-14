#include <iostream>
using namespace std;


enum enPrimeNotPrime {Prime = 1, NotPrime = 2};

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

enPrimeNotPrime CheckPrime(int Num)
{
    if (Num < 2)
        return enPrimeNotPrime::NotPrime;

    int M = Num / 2;

    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Num % Counter == 0)
            return enPrimeNotPrime::NotPrime;
    }

    return enPrimeNotPrime::Prime;
}

void PrintPrimeNumbersFromOneToN(int Num)
{
    printf("\nPrime Numbers From 1 To %d Are :\n", Num);
    
    for (int i = 1; i <= Num; i++)
    {
        if (CheckPrime(i) == enPrimeNotPrime::Prime)
            cout << i << endl;
    }
}



int main()
{
    PrintPrimeNumbersFromOneToN(ReadNonNegativeNumber());

    system("pause>0");
}
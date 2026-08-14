#include <iostream>
using namespace std;


void PrintTableHeader()
{
    cout << "\n\t\t\t\tMultiplication Table From 1 To 10\n" << endl;

    for (int i = 1; i <= 10; i++)
        printf("\t%0*d", 2, i);
    cout << "\n-------------------------------------------------------------------------------------\n";
}

void PrintTableBody()
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%0*d  |   ", 2, i);
        
        for (int j = 1; j <= 10; j++)
            printf("%0*d\t", 2, i * j);

        cout << endl;
    }
}

void PrintMultiplicationTable()
{
    PrintTableHeader();
    PrintTableBody();
}



int main()
{
    PrintMultiplicationTable();

    system("pause>0");
}
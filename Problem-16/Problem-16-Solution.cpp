#include <iostream>
using namespace std;


void PrintAllWordsFromAAAToZZZ()
{
    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int ii = 65; ii <= 90; ii++)
            {
                cout << char(i) << char(j) << char(ii) << endl;
            }
        }
    }
}



int main()
{
    PrintAllWordsFromAAAToZZZ();

    
    system("pause>0");
}
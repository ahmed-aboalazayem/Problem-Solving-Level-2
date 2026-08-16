#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;


int RandomNumber(int Min, int Max)
{
    return rand() % (Max - Min + 1) + Min;
}


int main()
{
    srand((unsigned)time(NULL));

    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;
    cout << RandomNumber(1, 10) << endl;

    
    system("pause>0");
}
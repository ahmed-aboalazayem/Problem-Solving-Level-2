#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;


enum enCharType {SmallLetter = 1, CapitalLetter, SpecialCharacter, Digit, All};

int RandomNumber(int Min, int Max)
{
    return rand() % (Max - Min + 1) + Min;
}

char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
        case enCharType::SmallLetter:
            return char(RandomNumber(97, 122));
        case enCharType::CapitalLetter:
            return char(RandomNumber(65, 90));
        case enCharType::SpecialCharacter:
            return char(RandomNumber(33, 47));
        case enCharType::Digit:
            return char(RandomNumber(48, 57));
        case enCharType::All:
            return GetRandomCharacter((enCharType)RandomNumber(1, 4));
    }
}

int main()
{
    srand((unsigned)time(NULL));

    cout << "Small Letter: " << GetRandomCharacter(enCharType::SmallLetter) << endl;
    cout << "Capital Letter: " << GetRandomCharacter(enCharType::CapitalLetter) << endl;
    cout << "Special Character: " <<  GetRandomCharacter(enCharType::SpecialCharacter) << endl;
    cout << "Digit: " << GetRandomCharacter(enCharType::Digit) << endl;

    
    system("pause>0");
}
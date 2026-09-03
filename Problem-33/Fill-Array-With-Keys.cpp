#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

enum enCharType
{
    SmallLetter = 1,
    CapitalLetter,
    SpecialCharacter,
    Digit,
    All
};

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

string GenerateWord(enCharType CharType, short WordLength)
{
    string Word = "";

    for (int i = 1; i <= WordLength; i++)
        Word += GetRandomCharacter(CharType);

    return Word;
}

string GenerateKey()
{
    string Key = "";

    for (int i = 1; i <= 4; i++)
    {
        Key += GenerateWord(enCharType::CapitalLetter, 4);

        if (i < 4)
            Key += "-";
    }

    return Key;
}

int ReadPositiveNumber(string Message = "Please Enter a Number")
{
    int Num;

    cout << Message << " : ";
    cin >> Num;

    while (Num <= 0)
    {
        cout << "Invalid Number, Please Enter Positive Number: ";
        cin >> Num;
    }

    return Num;
}

void FillArrayWithKeys(string Keys[100], int &KeysNum)
{
    KeysNum = ReadPositiveNumber("Please Enter How Many Keys Do You Want To Generate");

    for (int i = 0; i < KeysNum; i++)
        Keys[i] = GenerateKey();
}

void PrintStringArray(string arr[100], int arrLength)
{
    cout << "\nKeys: " << endl;
    for (int i = 0; i < arrLength; i++)
        cout << "Keys [" << i + 1 << "]: " << arr[i] << endl;
}

int main()
{
    srand((unsigned)time(NULL));

    string Keys[100];
    int KeysNum;

    FillArrayWithKeys(Keys, KeysNum);
    PrintStringArray(Keys, KeysNum);

    system("pause>0");
}

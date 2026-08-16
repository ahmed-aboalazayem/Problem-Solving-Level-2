#include <iostream>
#include <string>
using namespace std;


string toUpperAll(string str) {
    string newString = "";

    for (char c : str) {
        newString += toupper(static_cast<unsigned char>(c));
    }

    return newString;
}

bool IsWordThreeLetters(string word)
{
    return (word.length() == 3);
}

bool IsWordCapital(string word)
{
    return (word == toUpperAll(word));
}

string ReadString(string Message = "Please Enter a String")
{
    string str;

    cout << Message << " : ";
    getline(cin, str);

    return str;
}

string ReadUserPassword()
{
    string Password = "";

    Password = ReadString("Please Enter a 3-Letter Password [All Capital]");

    while (!IsWordCapital(Password))
    {
        Password = ReadString("Invalid Input, Enter a Capital String");
    }

    while (!IsWordThreeLetters(Password))
    {
        Password = ReadString("Invalid Input, Enter a 3-Letter String");
    }

    return Password;
}

bool GuessThreeLetterPassword(string UserWord)
{
    string word = "";
    int Counter = 0;

    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int ii = 65; ii <= 90; ii++)
            {
                Counter++;
                
                word += char(i);
                word += char(j);
                word += char(ii);
                
                cout << "Trial [" << Counter << "]: " << word << endl;

                if (word == UserWord)
                {
                    cout << "\nPassword Is " << word << endl;
                    cout << "Found After " << Counter << " Trial(s)." << endl;
                    return true;
                }

                word = "";
            }
        }
    }

    return false;
}




int main()
{
    GuessThreeLetterPassword(ReadUserPassword());

    
    system("pause>0");
}
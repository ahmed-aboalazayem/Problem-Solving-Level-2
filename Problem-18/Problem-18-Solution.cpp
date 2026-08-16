#include <iostream>
#include <string>
using namespace std;


string ReadString(string Message = "Please Enter a String")
{
    string str;

    cout << Message << " : ";
    getline(cin, str);

    return str;
}

string Encrypt(string Text, int Key)
{
    for (int i = 0; i < Text.length(); i++)
        Text[i] = char((int)Text[i] + Key);

    return Text;
}

string Decrypt(string Text, int Key)
{
    for (int i = 0; i < Text.length(); i++)
        Text[i] = char((int)Text[i] - Key);

    return Text;
}



int main()
{
    const short EncryptionKey = 2;

    string Text = ReadString();

    string EncryptedText = Encrypt(Text, EncryptionKey);
    string DecryptedText = Decrypt(EncryptedText, EncryptionKey);


    cout << "\nText Before Encryption: " << Text << endl;
    cout << "Text After Encryption : " << EncryptedText << endl;
    cout << "Text After Decryption : " << DecryptedText << endl;

    
    system("pause>0");
}
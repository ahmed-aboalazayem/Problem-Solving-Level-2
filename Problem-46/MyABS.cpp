#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int ReadNumber(string Message = "Please Enter a Number")
{
  int Number;

  cout << Message << ": ";
  cin >> Number;

  return Number;
}

int MyABS(int Number)
{
  return (Number < 0 ? Number * -1 : Number);
}

int main()
{
  int Number = ReadNumber();

  cout << "MyABS(" << Number << ")   Result: " << MyABS(Number) << endl;
  cout << "C++ abs(" << Number << ") Result: " << abs(Number) << endl;

  system("pause>0");
}
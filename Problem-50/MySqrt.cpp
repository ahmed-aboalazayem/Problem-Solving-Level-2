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

int MySqrt(int Number)
{
  return pow(Number, 0.5);
}

int main()
{
  int Number = ReadNumber();

  cout << "MySqrt(" << Number << ")   Result: " << MySqrt(Number) << endl;
  cout << "C++ sqrt(" << Number << ") Result: " << sqrt(Number) << endl;

  system("pause>0");
}
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float ReadFloatNumber()
{
  float Number;

  cout << "Please Enter Floating Point Number: ";
  cin >> Number;

  return Number;
}

float GetFractionPart(float Number)
{
  return Number - (int)Number;
}

int MyRound(float Number)
{
  float FractionPart = GetFractionPart(Number);

  if (abs(FractionPart) >= 0.5)
    if (Number > 0)
      return (int)++Number;
    else
      return (int)--Number;
  else
    return (int)Number;
}

int main()
{
  float Number = ReadFloatNumber();

  cout << "MyRound(" << Number << ")   Result: " << MyRound(Number) << endl;
  cout << "C++ round(" << Number << ") Result: " << round(Number) << endl;

  system("pause>0");
}
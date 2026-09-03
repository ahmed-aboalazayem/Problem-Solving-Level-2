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

int MyCeil(float Number)
{
  if (abs(GetFractionPart(Number)) > 0)
    if (Number > 0)
      return (int)Number + 1;
    else
      return (int)Number;
  else
    return (int)Number;
}

int main()
{
  float Number = ReadFloatNumber();

  cout << "MyCeil(" << Number << ")   Result: " << MyCeil(Number) << endl;
  cout << "C++ ceil(" << Number << ") Result: " << ceil(Number) << endl;

  system("pause>0");
}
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

int MyFloor(float Number)
{
  return Number > 0 ? (int)Number : (int)Number - 1;
}

int main()
{
  int Number = ReadFloatNumber();

  cout << "MyFloor(" << Number << ")   Result: " << MyFloor(Number) << endl;
  cout << "C++ floor(" << Number << ") Result: " << floor(Number) << endl;

  system("pause>0");
}
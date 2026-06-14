#include <iostream>

using namespace std;
//Using conditional operator to determine the larger of two floating point numbers
int main()
{
   float a,b;
  cout <<"Enter first value:";
  cin >> a;
  cout << "Enter second value: ";
  cin >> b;
  float larger = (a > b) ? a : b;
  cout << "Larger : " <<larger << "\n";
    return 0;
}

#include <iostream>

using namespace std;
//Using the ternary operator to determine the larger of two integers
int main()
{
int a,b;
cout << "Enter first value: ";
cin >> a;
cout << "Enter second value: ";
cin >> b;
int larger = (a > b) ? a : b;
cout<<"Larger: " << larger << endl;
    return 0;
}

#include <iostream>

using namespace std;
//Using bitwise XOR operator to swap the values of two variables
int main()
{
int a,b;
cout<<"Enter the values: ";
cin>>a>>b;
cout <<"Before Swap: a=" << a << ", b=" << b << "\n";
a = a ^ b;
b = a ^ b;
a = a ^ b;
cout <<"After swap: a=" << a << ", b=" << b << "\n";
    return 0;
}

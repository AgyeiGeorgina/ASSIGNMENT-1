#include <iostream>

using namespace std;
//A C++ program uses the bitwise AND operator to check if a number is a power of 2
int main()
{
int n;
cout <<"Enter a positive integer: ";
cin >>n;
 if(n && !(n & (n-1))){
    cout <<"Power of 2\n";
 }else
 cout << "Not a power of 2\n";
    return 0;
}

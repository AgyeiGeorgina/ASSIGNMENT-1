#include <iostream>

using namespace std;
//Using the logical AND operator to check if a number is both odd and divisible 3
int main()
{
int num; //Declare variable
cout<<"Enter a value:"; //Input value
cin>>num;
if(num % 2 != 0 && num % 3==0){ //Condition: If number is odd and divisible by 3
    cout<<"The value is an odd number and it is divisible by 3";
}else
cout<<"Condition not met";
    return 0;
}

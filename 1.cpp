#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
////CALCULATING THE SUM, DIFFERENCE, PRODUCT AND QOUTIENT OF TWO INTEGER VALUES
int main(int argc, char** argv) {
	//Declaring variables
	int a,b;
	int sum, difference;
	int product,quotient;
	
	cout<<"Enter first integer value: ";
	cin>>a;
	cout<<"Enter second integer value: ";
	cin>>b;
	
	sum= a+b;
	difference= a-b;
	product= a*b;
	quotient =a/b;
	
	cout<<"The sum of the two integer values is :"<<sum<<endl;
	cout<<"The difference between the two integer value is : "<<difference<<endl;
	cout<<"The product of the two integer values is: "<<product<<endl;
	cout<<"The quotient of the two integer values is: "<<quotient<<endl;
	return 0;
}

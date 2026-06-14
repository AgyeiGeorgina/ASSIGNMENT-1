#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//CHECKING IF THREE INTEGER VALUES ARE EQUAL USING EQUALITY OPERATOR
int main(int argc, char** argv) {
	int a,b,c; //declaring variables
	
	cout<<"Enter first integer value: ";
	cin>>a;
	cout<<"Enter second integer value: ";
	cin>>b;
	cout<<"Enter third integer value: ";
	cin>>c;
	
	if(a==b==c){
		cout<<"Equal";
	}else
	cout<<"Not equal";
	return 0;
}

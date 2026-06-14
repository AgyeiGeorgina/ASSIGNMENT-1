#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//COMPARING TWO INTEGER VALUES
int main(int argc, char** argv) {
	int num1,num2;
	
	cout<<"Enter first value: ";
	cin>>num1;
	cout<<"Enter second value: ";
	cin>>num2;
	
	if(num1>num2){
		cout<<"First value is greater than second value";
	}else
	cout<<"The second value is greater than the first value";
	return 0;
}

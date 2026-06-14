#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//CHECK IF VALUE IS EVEN OR ODD
int main(int argc, char** argv) {
	int num;
	
	cout<<"Enter integer value: ";
	cin >>num;
	
	if(num % 2 != 0){
		cout<<"Odd number";
	}else
	cout<<"Even number";
	return 0;
}

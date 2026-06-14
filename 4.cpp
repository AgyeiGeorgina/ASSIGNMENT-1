#include <iostream>
#include <string>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//CHECKING IF STRING IS EQUAL TO HELLO
int main(int argc, char** argv) {
	string a;
	cout<<"Enter a string:";
	cin>>a;
	if(a=="hello"){
		cout<<"Hello";
	}else
	cout<<"Goodbye";
	
	return 0;
}

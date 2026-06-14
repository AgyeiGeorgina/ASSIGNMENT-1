#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//CALCULATE THE AREA OF THE CIRCLE 
int main(int argc, char** argv) {
float radius,area; //Declaring variables

cout<<"Enetr the radius of the circle: ";
cin>>radius;

area= 3.142*(radius*radius);
cout<<"The area of the circle is: "<<area<<endl;
	return 0;
}

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std ;
const double PI = 3.14159 ;
int main (){
	double height ;
	double radius ;
	//input radius 
	cout<<"enter the radius of the base of the cylinder " ;
	cin>>radius ;
	cout<<endl;
	//input heihgt
	cout<<"enter the height of the cylinder" ;
	cin>> height ;
	cout<<endl ;
	//format output to 2decimal places 
	cout<<fixed<<showpoint<<setprecision(2) ;
	//calculate and display volume
	cout<<"volume of the cylinder = " <<PI * pow(radius,2.0) *height <<endl ;
	//calculate and display surface area 
	cout<<"surface area =" <<2 * PI * radius * height + 2 * PI * pow(radius, 2.0) <<endl ;
	return 0 ;
	
}
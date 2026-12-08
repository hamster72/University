#include<iostream>
#include"fraction.h"
using namespace std;

int main(){
	
	Fraction f1(1,2);
	Fraction f2(2,3);
	
	Fraction& result = multiply( f1,f2 );
	
	cout << "The result of multiplying is: ";
	result.print(); 
	
	return 0;
}

#include<iostream>
#include"fraction.h"
using namespace std;

int main(){
	
	Fraction f1(1,2);
	Fraction f2(2,3);
	Fraction f3(3,4);
	
	Fraction& result = largest( f1,f2,f3 );
	
	cout << "The largest fraction is: ";
	result.print(); 
	
	return 0;
}

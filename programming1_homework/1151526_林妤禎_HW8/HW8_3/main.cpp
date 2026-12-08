#include<iostream>
#include"pascal.h"
using namespace std;

int main(){
	
	Pascal pascal1(5);
	Pascal pascal2(7);
	Pascal pascal3(2);

	pascal1.print();
	pascal2.print();
	pascal3.print();
	
	return 0;
}

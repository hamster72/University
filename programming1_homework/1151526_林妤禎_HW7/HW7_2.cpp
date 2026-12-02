#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

void roundShift( int element[] ){
	int temp = element[0];
	for( int i=0 ; i<9 ; ++i ) element[i] = element[i+1];
	element[9] = temp;
}

int main(){

	int element[10];
	srand( time(0) );
	
	for( int i=0 ; i<10 ; ++i ) element[i] = rand()%(100)+1;
	
	cout << "Original Array: \n";
	for( int i=0 ; i<10 ; ++i ) cout << element[i] << " ";
	
	roundShift( element );
	
	cout << "\n" << "Shifted Array: \n";
	for( int i=0 ; i<10 ; ++i ) cout << element[i] << " ";

	return 0;
} 

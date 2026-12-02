#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){

	int element[10];
	int max=0,min=0;
	srand( time(0) );
	
	for( int i=0 ; i<10 ; ++i ) element[i] = rand()%(100)+1;
	
	cout << "Original Array: \n";
	for( int i=0 ; i<10 ; ++i ) cout << element[i] << " ";
	
	for( int i=1 ; i<10 ; ++i ){
		if( element[i]>element[max] ) max = i;
		if( element[i]<element[min] ) min = i;
	}
	element[max] = 0;
	element[min] = 0;
	
	cout << "\nResulting array: \n";
	for( int i=0 ; i<10 ; ++i ){
		if( element[i]!=0 ) cout << element[i] << " ";
	}

	return 0;
} 

#include<iostream>
#include<cstdlib>
#include<ctime>
#include<cmath>
#include<iomanip>
using namespace std;

int main(){
	
	double average,staDev=0,sum=0;
	int element[10];
	
	srand( time(0) );
	
	for( int i=0 ; i<10 ; ++i ) element[i] = rand()%(100)+1;
	
	for( int i=0 ; i<10 ; ++i ) sum += element[i];
	average = sum/10.0;
	
	for( int i=0 ; i<10 ; ++i ) staDev += (element[i]-average)*(element[i]-average);
	staDev /= 10.0;

	
	cout << "Array elements: ";
	for( int i=0 ; i<10 ; ++i ) cout << element[i] << " ";
	cout << "\n" << "Average of elements: ";
	cout << fixed << setprecision(2) << average;
	cout << "\n" << "Standard Deviation: ";
	cout << sqrt(staDev);
	
	return 0;
} 

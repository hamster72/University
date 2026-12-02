#include<iostream>
#include<cstdlib>
#include<ctime>
#include<iomanip>
using namespace std;

void getDiaLeft( int element[][6],int diaL[] ){
	for( int i=0 ; i<6 ; ++i )diaL[i] = element[i][i];
} 

void getDiaRight( int element[][6],int diaR[] ){
	for( int i=0 ; i<6 ; ++i ) diaR[i] = element[i][5-i];
} 
	
	
int main(){

	int element[6][6],diaL[6],diaR[6];
	srand( time(0) );
	
	for( int i=0 ; i<6 ; ++i ){
		for( int j=0 ; j<6 ; ++j ){
			element[i][j] = rand()%(100)+100;
		}
	}
	
	cout << "Two-dimensional array\n";
	for( int i=0 ; i<6 ; ++i ){
		for( int j=0 ; j<6 ; ++j ){
			cout << setw(3) << element[i][j] <<" ";
		}
		cout << "\n";
	}
	
	getDiaLeft( element,diaL );
	getDiaRight( element,diaR);
	
	cout << "\nDiagonal left to right\n";
	for( int i=0 ; i<6 ; ++i ) cout << diaL[i] << " ";
	cout << "\nDiagonal right to left\n";
	for( int i=0 ; i<6 ; ++i ) cout << diaR[i] << " ";
	
	return 0;
} 

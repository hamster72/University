#include<iostream>
using namespace std;

int main(){
	
	int num,test;
	int card[3][3];
	bool ans[3][3] = {false};
	bool bingo = false;
	
	
	for( int i=0 ; i<3 ; ++i ){
		for( int j=0 ; j<3 ; ++j ) cin >> card[i][j];
	}
	
	cin >> num;
	
	for( int k=0 ; k<num ; ++k ){
		cin >> test;
		
		for( int i=0 ; i<3 ; ++i ){
			for( int j=0 ; j<3 ; ++j ) if( card[i][j] == test ) ans[i][j] = true;
		}
	}
	
	for( int i=0 ; i<3 ; ++i ) if( ans[i][0] && ans[i][1] && ans[i][2] ) bingo = true;
	for( int j=0 ; j<3 ; ++j ) if( ans[0][j] && ans[1][j] && ans[2][j] ) bingo = true;
	if( ans[0][0] && ans[1][1] && ans[2][2] ) bingo = true;
	if( ans[0][2] && ans[1][1] && ans[2][0] ) bingo = true;
	
	if( bingo ) cout << "Yes";
	else cout << "No";
	
	return 0;
}

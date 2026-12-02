#include<iostream>
#include<vector>
using namespace std;

int main(){
	
	int h,w;
	cin >> h >> w;
	
	vector< vector<char> > bomb( h+2,vector<char>(w+2) );
	vector< vector<int> > map( h+2,vector<int>(w+2,0) );
	
	for( int i=1 ; i<h+1 ; ++i ){
		for( int j=1 ; j<w+1 ;++j ) cin >> bomb[i][j];
	}
	
	for( int i=1 ; i<h+1 ; ++i ){
		for( int j=1 ; j<w+1 ;++j ) if( bomb[i][j] == '#' )map[i][j] = -1;
	}
	
	for( int i=1 ; i<h+1 ; ++i ){
		for( int j=1 ; j<w+1 ;++j ){
			
			if( bomb[i][j] == '#' ){
				if( map[i-1][j] != -1 ) ++map[i-1][j];
				if( map[i+1][j] != -1 ) ++map[i+1][j];
				if( map[i][j-1] != -1 ) ++map[i][j-1];
				if( map[i][j+1] != -1 ) ++map[i][j+1];
				if( map[i-1][j-1] != -1 ) ++map[i-1][j-1];
				if( map[i+1][j-1] != -1 ) ++map[i+1][j-1];
				if( map[i-1][j+1] != -1 ) ++map[i-1][j+1];
				if( map[i+1][j+1] != -1 ) ++map[i+1][j+1];
			}
			
		}
	}
	
	for( int i=1 ; i<h+1 ; ++i ){
		for( int j=1 ; j<w+1 ;++j ){
			if( map[i][j] == -1 ) cout << '#';
			else cout << map[i][j];
		}
		cout << endl;
	}
	
	return 0;
}

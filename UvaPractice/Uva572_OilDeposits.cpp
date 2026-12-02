#include<iostream>
#include<vector>
using namespace std;

int m,n;
vector< vector<char> > graph;

void DFS( int x,int y ){
	
	graph[x][y] = '*';
	
	for( int dx=-1 ; dx<=1 ; ++dx ){
		for( int dy=-1 ; dy<=1 ; ++dy ){
			
			int nx = x+dx;
			int ny = y+dy;
			
			if( nx>=0 && nx<m && ny>=0 && ny<n ){
				if( graph[nx][ny] == '@' ) DFS( nx,ny );
			}
		}
	}
}

int main(){
	
	while( cin >> m >> n ){
		
		if( m==0 && n==0 ) break;
		int count = 0;
		graph = vector< vector<char> > ( m,vector<char>( n ) );		
		
		for( int i=0 ; i<m ; ++i ){
			for( int j=0 ; j<n ; ++j) cin >> graph[i][j];
		}
		
		for( int i=0 ; i<m ; ++i ){
			for( int j=0 ; j<n ; ++j){
				if( graph[i][j] == '@' ){
					DFS( i,j );
					++count;
				}
			}
		}
		
		cout << count << endl;
	}

	return 0;
}

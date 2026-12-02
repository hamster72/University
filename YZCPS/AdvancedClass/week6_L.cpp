#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
	
	int n,m,q;
	cin >> n >> m >> q;
	
	const long long INF = 1e18;
	vector< vector<long long> > graph( n+1,vector<long long>( n+1,INF ) );
	
	for( int i=1 ; i<=n ; ++i ) graph[i][i] = 0;
	
	for( int i=0 ; i<m ; ++i ){
		int a,b;
		long long c;
		cin >> a >> b >> c;
			
		graph[a][b] = min( graph[a][b],c );
		graph[b][a] = min( graph[b][a],c );
	}
		
	for( int k=1 ; k<=n ; ++k ){
		for( int i=1 ; i<=n ; ++i ){
			for( int j=1 ; j<=n ; ++j ) graph[i][j] = min( graph[i][j],graph[i][k] + graph[k][j] );
		}
	}
	
	
	for( int i=0 ; i<q ; ++i ){
		int a,b;
		cin >> a >> b;
		
		if( graph[a][b] == INF ) cout << "-1" << endl;
		else cout << graph[a][b] << endl;
	}
	
	return 0;
}

#include<iostream>
#include<vector>
using namespace std;

int main(){
	
	int c;
	cin >> c;
	
	while( c-- ){
		
		int n,m;
		cin >> n >> m;
		
		vector<int> from(m);
		vector<int> to(m);
		vector<int> cost(m);
		for( int i=0 ; i<m ; ++i ) cin >> from[i] >> to[i] >> cost[i];
		
		bool negative = false;
		vector<long long> dist( n,0 );
		
		for( int i=0 ; i<n ; ++i ){
			
			bool update = false;
			
			for( int j=0 ; j<m ; ++j ){
				
				if( dist[from[j]] + cost[j] < dist[to[j]] ){
					dist[to[j]] = dist[from[j]]+cost[j];
					update = true;
				}
			}
			
			if( !update ) break;
			if( i == n-1 ) negative = true;
		}
		
		if( negative ) cout << "possible" << endl;
		else cout << "not possible" << endl;
	}
	
	return 0;
}

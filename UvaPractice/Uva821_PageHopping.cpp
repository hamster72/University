#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
using namespace std;

int main(){
	
	int a,b,num=0;
	const int INF = 1e9;
	

	while( true ){
		
		int dist[101][101];
		bool exist[101] = {false};
	
		for( int i=1 ; i<=100 ; ++i ){	
			for( int j=1 ; j<=100 ; ++j ){

				if( i==j ) dist[i][j] = 0;
				else dist[i][j] = INF;
			}
		}
	
		
		// set edges
		bool hasData = false;
		
		while( cin >> a >> b ){
		
			if( a==0 && b==0 ) break;
			
			hasData = true;
			
			dist[a][b] = 1;
			
			exist[a] = true;
			exist[b] = true;
		}
	
		if( !hasData ) break;
		
		
		// Floyd-Warshall
		for( int k=1 ; k<=100 ; ++k ){
			for( int i=1 ; i<=100 ; ++i){
				for( int j=1 ; j<=100 ; ++j ){
					
					if( dist[i][k]!=INF && dist[k][j]!=INF ){
						dist[i][j] = min( dist[i][j],dist[i][k]+dist[k][j] );
					}
				}
			}
		}
		
		
		// find average
		long long sum=0;
		int count=0;

		for( int i=1 ; i<=100 ; ++i ){
			for( int j=1 ; j<=100 ; ++j ){
			
				if( i!=j && exist[i] && exist[j] && dist[i][j]!=INF ){
					sum += dist[i][j];
					++count;
				}
			}
		}
		
		double average = (double)sum/count;
		
		cout << "Case " << ++num << ": average length between pages = ";
		cout << fixed << setprecision(3) << average << " clicks" << "\n";
		
		if( !cin ) break;
		}
	
	return 0;
}
 

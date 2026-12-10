#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

const int MAX = 200050;

vector<int> graph[MAX];

int subtree[MAX];
int parent[MAX];


//caculate subtree sizes
void DFS( int now,int par ){
	
	parent[now] = par;
	subtree[now] = 1;
	
	for( int i=0 ; i<graph[now].size() ; ++i ){
		
		int next = graph[now][i];
		
		if( next == par ) continue;
		
		DFS( next,now );
		
		subtree[now] += subtree[next];
	}
}


int main(){
	int n;
	cin >> n;
	
	for( int i=0 ; i<n-1 ; ++i ){
		int a,b;
		cin >> a >> b;
		graph[a].push_back(b);
		graph[b].push_back(a);	
	}
	
	DFS( 1,0 );
	
	//find centroid
	for( int now=1 ; now<=n ; ++now ){
		
		int maxPart = n-subtree[now];
		
		for( int i=0 ; i<graph[now].size() ; ++i ){
			
			int next = graph[now][i];
			
			if( next == parent[now] ) continue;
			
			maxPart = max( maxPart,subtree[next] );
		}
		
		if( maxPart <= n/2 ){
			cout << now << endl;
			return 0;
		}
	}
	
	return 0;
}

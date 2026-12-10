#include<iostream>
#include<vector>
using namespace std;

const int MAX = 200050;

vector<int> graph[MAX];

int farLeaf;
int maxDist;


void DFS( int now,int parent,int dist ){
	
	if( dist>maxDist ){
		maxDist = dist;
		farLeaf = now;
	}
	
	for( int i=0 ; i<graph[now].size() ; ++i ){
		int next = graph[now][i];
		
		if( next == parent ) continue;
		
		DFS( next,now,dist+1 );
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
	
	//first DFS
	maxDist = 0;
	DFS( 1,0,0 );
	
	int A = farLeaf;
	
	//second DFS
	maxDist = 0;
	DFS( A,0,0 );
	
	cout << maxDist << endl;
	
	return 0;
} 

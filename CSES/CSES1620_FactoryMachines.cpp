#include<iostream>
#include<vector>
using namespace std;

int main(){
	
	long long n,t;
	int fastest=1e10;
	cin >> n >> t;
	
	vector<long long> machine(n);
	
	for( int i=0 ; i<n ; ++i ){
		cin >> machine[i];
		if( fastest>machine[i] ) fastest = machine[i];
	}
	
	long long left=1;
	long long right=fastest*t;
	
	while( left<right ){
		
		long long mid = left + (right-left)/2;
		long long total = 0;
		
		for( int i=0 ; i<n ; ++i ){
			
			total += mid/machine[i];
			if( total>=t ) break;
		} 
		
		if( total>=t ) right = mid;
		else left = mid+1;
	}
	
	cout << left;
	
	return 0;
}

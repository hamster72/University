#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
	
	int n,x;
	cin >> n >> x;

	vector<int> price(n);
	vector<int> page(n);
	vector<int> copy(n);
	for( int i=0 ; i<n ; ++i ) cin >> price[i];
	for( int i=0 ; i<n ; ++i ) cin >> page[i];
	for( int i=0 ; i<n ; ++i ) cin >> copy[i];
	
	vector<long long> dp(x+1,0);
	
	for( int i=0 ; i<n ; ++i ){
		
		long long k = 1;
		long long remain = copy[i];
		
		while( remain>0 ){
			
			long long take = min( k,remain );
			
			long long groupPrice = price[i]*take;
			long long groupPage = page[i]*take;
			
			for( int j=x ; j>=groupPrice ; --j ) dp[j] = max( dp[j],dp[j-groupPrice]+groupPage );
			
			remain -= take;
			k *= 2;
		}

	}
	
	cout << dp[x];
	
	return 0;
}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    long long n,head,sum;
    cin >> n;
    
    vector<long long> num(n,0);
    vector<long long> dp(n);
    
    for( int i=0 ; i<n ; ++i ) cin >> num[i];
    
    dp[0]=num[0];
    
    
    for( int i=1 ; i<n ; ++i ){
    	if( num[i]>num[i]+dp[i-1] ) dp[i] = num[i];
    	else dp[i] = num[i]+dp[i-1];
	}
	
	sum = dp[0];
	
    for( int i=1 ; i<n ;++i ) {
    	if( dp[i]>sum ) sum = dp[i];
	}
    
    cout << sum << endl;
    
    return 0;
}


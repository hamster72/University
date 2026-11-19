#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n,amount;
    const int INF = 1e9;
    
    cin >> n >> amount;
    
    vector<int> coins(n);
    vector<int> dp( amount+1,INF );
    dp[0] = 0;
    
    for( int i=0 ; i<n ; ++i ) cin >> coins[i];
    
    for( int i=1 ; i<=amount ; ++i ){
    	
        for( int j=0 ; j<n ; ++j ){
            int coin = coins[j];
            
            if( i>=coin ) dp[i] = min( dp[i],dp[i-coin]+1 );
        }
    }
    
    if( dp[amount] == INF ) cout << -1;
    else cout << dp[amount];
    
    return 0;
}


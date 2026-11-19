#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
	
	int n;
	long long l,h;
	const long long MAX = 1000000;
	
	vector<int> ans;
	vector<bool> isPrime( MAX+1,true );
	
	isPrime[0] = false;
	isPrime[1] = false;
	
	// find primes
	for( int i=2 ; (i*i)<=MAX ; ++i ){
		if( isPrime[i] ){
			for( int j=(i*i) ; j<=MAX ; j+=i ) isPrime[j] = false;
		}
	}
	
	// find digit primes
	for( int i=2 ; i<=MAX; ++i ){
			if( isPrime[i] ){
				
				int sum = 0;
				int temp = i;
				
				while( temp>0 ){
					sum += temp%10;
					temp /= 10;
				}
				
				if( isPrime[sum] ) ans.push_back(i);
			}	
	}
	
	
	cin >> n;
	while( n-- ){
		
		cin >> l >> h;
		
		int count = upper_bound( ans.begin(),ans.end(),h ) - lower_bound( ans.begin(),ans.end(),l );
		
		cout << count << "\n";
	}
	
	return 0;
 } 

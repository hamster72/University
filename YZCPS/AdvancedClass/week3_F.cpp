#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
	
	int n;
	long long l,h;
	const long long MAX = 1000000000000LL;
	const long long LIMIT = 1000000;
	
	vector<long long> ans;
	vector<bool> isPrime( LIMIT+1,true );
	
	isPrime[0] = false;
	isPrime[1] = false;
	
	// find primes
	for( long long i=2 ; (i*i)<=LIMIT ; ++i ){
		if( isPrime[i] ){
			for( int j=(i*i) ; j<=LIMIT ; j+=i ) isPrime[j] = false;
		}
	}
	
	// find almost primes
	for( long long i=2 ; i<=LIMIT; ++i ){
			if( isPrime[i] ){
				long long power = i*i;
				
				while( power<=MAX ){
					ans.push_back(power);
					if( power>MAX/i ) break;
					power *= i;
				}
			}	
	}
	
	sort( ans.begin(), ans.end() );
	
	cin >> n;
	while( n-- ){
		
		cin >> l >> h;
		
		int count = upper_bound( ans.begin(),ans.end(),h ) - lower_bound( ans.begin(),ans.end(),l );
		
		cout << count << "\n";
	}
	
	return 0;
 } 

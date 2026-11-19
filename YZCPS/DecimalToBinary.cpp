#include<iostream>
using namespace std;

int main()
{
	long long n;
	
	while( cin >> n )
	{
		bool ans[32] = {false};
		long long a = 1LL<<31;
		
		for( int i=0 ; i<32 ; ++i )
		{
			if( n>=a ) 
			{
				ans[i]=true;
				n -= a;
			}
			a /= 2;
		}
		
		for( int i=0 ; i<32 ; ++i ) cout << ans[i];
		cout << "\n";
		
	}
	
	return 0;
}

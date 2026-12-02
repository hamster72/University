#include<iostream>
using namespace std;

int main()
{
	int n;
	
	while( cin >> n )
	{
		long long ans=1;
		
		for( int i=n ; i>0 ; --i ) ans*=2;
		
		cout << ans << "\n";
	}
	
	return 0;
}

#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

int main()
{
	int s;
	long long n;
	
	while( cin >> s >> n )
	{
		if( s==0 && n==0 ) return 0;
		
		int len = 1;
		long long temp = n;
		while( temp >= 10 )
		{
    		temp /= 10;
    		++len;
		}
		
		vector<int> num;
		long long a = n;
		
		while( a>0 )
		{
			num.push_back( a%10 );
			a /= 10;
		}
		if( n==0 ) num.push_back(0);
		
		reverse( num.begin(),num.end() );
		
		
		int row = s*2+3;
		int col = len*(s+3)-1;
		vector< vector<char> > ans( row , vector<char>(col,' ') );
		
		
		for( int k=0 ; k<len ; ++k )
		{
			int x = (s+3)*k;
			
			switch( num[k] )
			{
				case 0:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 1:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 2:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]=' ';
					break;
				case 3:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 4:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 5:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 6:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 7:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 8:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
				case 9:
					for( int i=0 ; i<s ; ++i ) ans[0][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s+1][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[s*2+2][x+1+i]='-';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x]='|';
					for( int i=0 ; i<s ; ++i ) ans[1+i][x+s+1]='|';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x]=' ';
					for( int i=0 ; i<s ; ++i ) ans[s+2+i][x+s+1]='|';
					break;
			}
				
		}
		
		for( int i=0 ; i<row ; ++i )
		{
			for( int j=0 ; j<col ; ++j )
			{
				cout << ans[i][j];
			}
			cout << "\n";
		}
		cout << "\n";
	}
	

	return 0;
 } 

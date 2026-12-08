#include<iostream>
#include<vector>
using namespace std;

class Pascal{
	
	private:
		int n;
		vector<int> coefficient;
		
	public:
		Pascal( int num );
		~Pascal();
		
		int getNum() const;
		void print() const;
}; 


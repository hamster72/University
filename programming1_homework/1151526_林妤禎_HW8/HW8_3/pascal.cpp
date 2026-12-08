#include<iostream>
#include"pascal.h"
using namespace std;

Pascal::Pascal( int num ){
	
	n = num;
	
	coefficient.push_back(1);
	
	for( int i=1 ; i<=n ; ++i ){
		
		coefficient.push_back(1);
		
		for( int j=i-1 ; j>=1 ; --j ) coefficient[j] += coefficient[j-1];
	}

}

Pascal::~Pascal(){
} 

int Pascal::getNum() const{
	return n;
}

void Pascal::print() const{
	
	cout << "Coefficient for (x+y)^" << n << endl;
	for( int i=0 ; i<coefficient.size() ; ++i ) cout << coefficient[i] << " ";
	cout << endl; 
}

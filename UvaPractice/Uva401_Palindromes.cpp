#include<iostream>
#include<string>
using namespace std;

char mirror( char c ){

    switch( c ){
        case 'A' : return 'A';
        case 'E' : return '3';
        case 'H' : return 'H';
        case 'I' : return 'I';
        case 'J' : return 'L';
        case 'L' : return 'J';
        case 'M' : return 'M';
        case 'O' : return 'O';
        case 'S' : return '2';
        case 'T' : return 'T';
        case 'U' : return 'U';
        case 'V' : return 'V';
        case 'W' : return 'W';
        case 'X' : return 'X';
        case 'Y' : return 'Y';
        case 'Z' : return '5';
        case '1' : return '1';
        case '2' : return 'S';
        case '3' : return 'E';
        case '5' : return 'Z';
        case '8' : return '8';
        default : return '?';
    }
}



int main(){

    string s;
    
    while( getline(cin,s) ){
        
        bool palindrome=true,mirrored=true;
        
        for( int i=0 ; i<s.length()/2 ; ++i ){
            if( s[i] != s[s.length()-1-i] ){
                palindrome = false;
                break;
            }
        }
        
        for( int i=0 ; i<s.length()/2+1 ; ++i ){
            if( mirror( s[i] ) != s[s.length()-1-i] ){
                mirrored = false;
                break;
            }
        }
        
        for( int i=0 ; i<s.length() ; ++i ) cout << s[i];
        
        if( palindrome && mirrored ) cout << " -- is a mirrored palindrome." << endl << endl;
        else if( palindrome && !mirrored ) cout << " -- is a regular palindrome." << endl << endl;
        else if( !palindrome && mirrored ) cout << " -- is a mirrored string." << endl << endl;
        else cout << " -- is not a palindrome." << endl << endl;
        
    }
    
    return 0;
}

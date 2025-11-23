// Check if the given number is prime number 
// i/p 10 o/p false 
// i/p 17 o/p true



#include <iostream>
using namespace std;

bool checkprime (int n ){
    int cnt = 0;
    
    for(int i = 1; i <= n ; i++){
        if (n%i == 0){

            cnt++;
        }
        if ( cnt = 2 ) return true;
        else return false;
        
    }
}


int main (){
    int n = 10;
    checkprime(n);

}
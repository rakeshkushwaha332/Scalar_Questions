// Print all divisor of given number 


#include <iostream>
using namespace std ;
#include <vector>



void  printdivisor(int n){

    vector<int> divisor;
    
    for (int i = 1; i <= n ; i++){
        if( n % i == 0 ){
            divisor.push_back(i);
        }

    
    }
    
    for (auto fact  : divisor){
        cout << fact << " ";
    }
    
 }

int main (){
    int n = 10;
    printdivisor(n);

}

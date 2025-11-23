// check if the number is palindorme 
// i/p 121 o/p true
// i/p 123 o/p false




#include <iostream>
using namespace std;


 bool ispalindrome (int i ){
    int dup = i;
    int reverse = 0;

    while(dup > 0){
    int ld = dup % 10;
     reverse = (reverse*10)+ld;

    dup = dup/10;
   }
   if(reverse ==i) return true;
   else return false;
 }

int main (){
    int i  = 121;
    ispalindrome( i);
    return 0;


}
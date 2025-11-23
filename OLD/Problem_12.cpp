Piramid patern of array 

000050000
0004812000
00369121500
024681012140
123456789


#include <iostream>
#include <iomanip> 
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {
        
        for (int s = 0; s < n - i; s++) {
            cout << "0";
        }

        
        for (int j = 1; j <= i; j++) {
            cout << i * j;
        }

       
        for (int s = 0; s < n - i; s++) {
            cout << "0";
        }

        cout << endl;
    }

    return 0;
}

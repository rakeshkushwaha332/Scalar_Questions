/*
Problem Description:

You are given an array A of size N.
You must find how many elements in the array have:
    - at least one strictly smaller element, AND
    - at least one strictly greater element.

In other words, count how many elements lie strictly between the
minimum and maximum value of the array.

Input Format:
- A: array of integers.

Output Format:
- Return an integer X, the count of such elements.

Constraints:
- 1 <= N <= 1e5
- 1 <= A[i] <= 1e6

Example:
Input:
    A = [1, 2, 3]
Output:
    1
Explanation:
    Only element 2 has a strictly smaller element (1)
    and strictly greater element (3).
*/



#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
    int countElements (vector <int> &A){
        int n = A.size();
        if(n < 3) return 0;
        int cnt = 0;
        
        
        sort(A.begin(),A.end());
        
        for(int i = 0 ; i< n;i++){
            if(A[0]<A[i] && A[n-1]>A[i]){
                cnt++;
                
                
            }
        }
        return cnt;
    }

int main(){
    int n;
    cin >> n;
    vector <int> A(n);
    for(int i  = 0 ; i< n; i++){
        cin >> A[i];
        
    }
    cout << countElements(A) << endl;
    return 0;
    
}









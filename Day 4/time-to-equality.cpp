/*
Problem Description:

Given an integer array A of size N.
In one second, you can increase the value of one element by 1.

You must find the minimum time (in seconds) needed to make
all elements of the array equal.

Observation:
- Since we can only increase values, the final value must be the maximum
  element of the array.

The time required = sum of (max_element - A[i]) for all i.

Input Format:
- A: integer array

Output Format:
- Return the minimum time to make all elements equal.

Constraints:
- 1 <= N <= 1,000,000
- 1 <= A[i] <= 1000

Example:
Input:
    A = [2, 4, 1, 3, 2]
Output:
    8
Explanation:
    Final array = [4, 4, 4, 4, 4]
    Time = (4-2) + (4-4) + (4-1) + (4-3) + (4-2) = 2 + 0 + 3 + 1 + 2 = 8
*/



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
    int timeToequitity(vector<int> &A ){
        sort(A.begin(),A.end());
        int n = A.size();
        int max = A[n-1];
        int sum = 0;
        
        for(int i = 0; i< n; i++){
            sum += (max-A[i]);
            
        }
        return sum;
        
    }

int main(){
    int n;
    cin >> n;
    vector<int> A(n);
    for(int i = 0; i< n; i++){
        cin >> A[i];
    }
    cout << timeToequitity(A)<< endl;
}
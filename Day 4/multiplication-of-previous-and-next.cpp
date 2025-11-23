/* 
Given an array of integers A, update every element using the following rule:

1) For the first element:
        A[0] = A[0] * A[1]

2) For the last element:
        A[n-1] = A[n-1] * A[n-2]

3) For every middle element i (1 ≤ i ≤ n-2):
        A[i] = A[i-1] * A[i+1]

Return the updated array.

Constraints:
1 ≤ n ≤ 100000
-10^4 ≤ A[i] ≤ 10^4

Example 1:
Input:  A = [1, 2, 3, 4, 5]
Output: [2, 3, 8, 15, 20]

Example 2:
Input:  A = [5, 17, 100, 11]
Output: [85, 500, 187, 1100]
*/
#include <bits/stdc++.h>
using namespace std;

/*
Update array:
A[0] = A[0] * A[1]
A[n-1] = A[n-1] * A[n-2]
A[i] = A[i-1] * A[i+1]   for 1 <= i <= n-2
*/
vector<int> updateArray(vector<int>& A) {
    int n = A.size();
    if (n == 1) return A;

    vector<int> result(n);

    result[0] = A[0] * A[1];

    for (int i = 1; i < n - 1; i++) {
        result[i] = A[i - 1] * A[i + 1];
    }

    result[n - 1] = A[n - 1] * A[n - 2];

    return result;
}


int main() {

    // 🔥 PASS THE INPUT HERE
    vector<int> A = {1, 2, 3, 4, 5};      // Example 1
    // vector<int> A = {5, 17, 100, 11};  // Example 2 (uncomment to test)

    vector<int> updated = updateArray(A);

    for (int x : updated) cout << x << " ";
    cout << endl;

    return 0;
}

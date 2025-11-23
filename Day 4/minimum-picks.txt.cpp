// Problem:
// You are given an array A of size N.
// Return: (maximum among all even numbers) - (minimum among all odd numbers).
//
// Constraints:
// - 2 <= N <= 1e5
// -1e9 <= A[i] <= 1e9
// There is at least 1 even and 1 odd number.
//
// Example:
// Input:  [0, 2, 9]
// Output: -7
// Because maxEven = 2, minOdd = 9 → 2 - 9 = -7
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int solve(vector<int>& A) {
    long long maxEven = LLONG_MIN;
    long long minOdd  = LLONG_MAX;

    for (int i = 0; i < A.size(); i++) {
        if (A[i] % 2 == 0 && A[i] > maxEven) {
            maxEven = A[i];
        }
        if (A[i] % 2 != 0 && A[i] < minOdd) {
            minOdd = A[i];
        }
    }

    cout << maxEven << " " << minOdd << endl;
    return maxEven - minOdd;
}

int main() {
    vector<int> A = {0, 2, 9};
    int result = solve(A);
    cout << result << endl; // Expected: -7
    return 0;
}

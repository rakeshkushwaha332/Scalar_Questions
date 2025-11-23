// You have a read-only array of size n containing numbers from 1 to n.

// One number A appears twice.

// One number B is missing.

// You must return [A, B].

// Time complexity must be O(n).

// Extra memory must be O(1) (besides a few variables).

// Example:

// Input:

// [3, 1, 2, 5, 3]


// Output:

// [3, 4]



#include <iostream>
#include <vector>
using namespace std;

int findMissing(vector<int>& arr, int n) {
    for (int i = 1; i <= n; i++) {
        bool found = false;
        for (int j = 0; j < arr.size(); j++) {
            if (arr[j] == i) {
                found = true;
                break;
            }
        }
        if (!found) return i;
    }
    return -1;
}

int main() {
    vector<int> arr = {1, 2, 4, 5};
    int n = 5;
    cout << "Missing number: " << findMissing(arr, n) << endl;
}
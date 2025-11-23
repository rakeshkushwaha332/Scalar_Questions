// left Rotate the given array
// Input:  arr = [1, 2, 3, 4, 5], d = 2
// Output: [3, 4, 5, 1, 2]


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


void leftRotate(vector<int>& arr, int d) {
    int n = arr.size();
    d = d % n;

    reverse(arr.begin(), arr.begin() + d);
    reverse(arr.begin() + d, arr.end());
    reverse(arr.begin(), arr.end());
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    int d = 2;

    leftRotate(arr, d);

    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;
    
    return 0;
}
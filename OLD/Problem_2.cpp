#include <iostream>
#include <vector>
#include <string>
using namespace std;

void reverseArray(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n / 2; i++) {
        swap(arr[i], arr[n - 1 - i]);
    }
}

int main() {


    vector<int> arr = {1, 2, 3, 4, 5, 6};

    reverseArray(arr);

    cout << "Reversed array is: ";
    for (auto x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}

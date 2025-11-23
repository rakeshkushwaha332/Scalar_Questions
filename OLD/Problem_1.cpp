#include <iostream>
#include <vector>
using namespace std;

void insertLastElement(vector<int>& arr) {
    size_t n = arr.size();        // use size_t for vector size
    int last = arr[n - 1];        // last element is int
    int j;                        // signed index for backward iteration

    for (j = n - 2; j >= 0 && arr[j] > last; j--) {
        arr[j + 1] = arr[j];
    }

    arr[j + 1] = last;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 7, 8, 6};

    insertLastElement(arr);

    cout << "Sorted array: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}

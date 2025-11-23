// Problem:
// You are given a non-negative number represented as an array of digits,
// where the most significant digit is at index 0. Add 1 to this number
// and return the resulting array of digits.
//
// Notes:
// - Input may contain leading zeros, like: [0, 0, 1, 2, 3]
// - Output MUST NOT contain leading zeros.
// - Size can be up to 1,000,000 digits.
//
// Example:
// Input:  [1, 2, 3]
// Output: [1, 2, 4]

#include <iostream>
#include <vector>
using namespace std;

vector<int> plusOne(vector<int>& digits) {

        int n = digits.size();
        if(digits[n-1] != 9){
           digits[n-1] = digits[n-1] +1;
           return digits;
        }
        else{
            int count =0;
            while(digits.size()>0 && digits[digits.size()-1] == 9){
                count++;
                digits.pop_back();
            }
            if(digits.size() == 0){
                digits.push_back(1);
            }else{
                int temp = digits[digits.size()-1]; 
                digits.pop_back();
                digits.push_back(temp+1);
            }
            while(count){
                    digits.push_back(0);
                    count--;
                }
            return digits;
        }
 
    }

int main() {
    // Test case
    vector<int> digits = {1, 2, 3};

    vector<int> result = plusOne(digits);

    // Output
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}

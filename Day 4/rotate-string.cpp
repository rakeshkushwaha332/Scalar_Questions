/*
Problem Description:

Given a string A, rotate the string B times in the clockwise direction
and return the resulting string.

Constraints:
- 1 <= |A| <= 100000
- 1 <= B <= 1000000000
- String A contains only lowercase English letters.

Input:
- A (string)
- B (integer)

Output:
- A string representing the rotated string.

Clockwise rotation means:
- Each rotation moves the last character to the front.

Examples:

Input 1:
A = "scaler", B = 2
Output: "erscal"
Explanation:
  After 1 rotation: "rscale"
  After 2 rotations: "erscal"

Input 2:
A = "academy", B = 7
Output: "academy"
Explanation:
  Rotating the string 7 times (equal to its length) results in the same string.
*/



#include <iostream>
#include <string>
using namespace std;
   string rotateClockwise(string A, int B){
    int  n = A.size();
    B= B%n;
    return A.substr(n- B) + A.substr(0, n-B);
  }

int main(){
    string A;
    int B ;
    cin >> A>> B;
    cout << rotateClockwise(A,B) << endl;
    return 0;

}
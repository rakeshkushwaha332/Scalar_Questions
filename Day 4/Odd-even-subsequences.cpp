/*
Given an integer array A of size N, find the longest subsequence of A 
that follows an odd-even pattern.

A subsequence is considered odd-even in either of the following cases:

1. The first element is odd, the second is even, the third is odd, and so on.
   Examples: [5, 10, 5, 2, 1, 4], [1, 2, 3, 4, 5]

2. The first element is even, the second is odd, the third is even, and so on.
   Examples: [10, 5, 2, 1, 4, 7], [10, 1, 2, 3, 4]

Return the maximum possible length of an odd-even subsequence.

Note:
A subsequence B of an array A can be obtained by deleting zero or more 
elements from A without changing the order of the remaining elements.

Input Format:
- The only argument is the integer array A.

Output Format:
- Return the maximum possible length of an odd-even subsequence.

Constraints:
- 1 <= N <= 1,000,000
- 1 <= A[i] <= 10^9

Examples:
Input 1:
    A = [1, 2, 2, 5, 6]
Output 1:
    4
Explanation:
    The longest odd-even subsequence is [1, 2, 5, 6]

Input 2:
    A = [2, 2, 2, 2, 2, 2]
Output 2:
    1
Explanation:
    The longest odd-even subsequence is [2]
*/




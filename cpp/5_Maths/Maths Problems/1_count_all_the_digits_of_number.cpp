/*
781. Count all Digits of a Number
You are given an integer n. You need to return the number of digits in the number.

The number will have no leading zeroes, except when the number is 0 itself.

Example 1:
Input: n = 4

Output: 1

Explanation: There is only 1 digit in 4.

Example 2:
Input: n = 14

Output: 2

Explanation: There are 2 digits in 14.
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n;
    cout << "Enter the number : " << endl;
    cin >> n;
    int counter = 0;
    while (n > 0)
    {
        int last_digit = n % 10;
        counter = counter + 1;
        n = n / 10;
    }
    cout << counter << " ";

    return 0;
}
/*
211. Palindrome Number --reverse of number
You are given an integer n. You need to check whether the number is a palindrome number or not. Return true if it's a palindrome number, otherwise return false.

A palindrome number is a number which reads the same both left to right and right to left.

Example 1:
Input: n = 121

Output: true

Explanation: When read from left to right : 121.

When read from right to left : 121.

Example 2:
Input: n = 123

Output: false

Explanation: When read from left to right : 123.

When read from right to left : 321.


class Solution {
   public:
    bool isPalindrome(int n) {
        int initial_num = n;
        int _palindrome = 0;

        while (n > 0) {
            int last_digit = n % 10;

            _palindrome = _palindrome * 10 + last_digit;

            n = n / 10;
        }

        if (initial_num == _palindrome) {
            return true;
        }

        else {
            return false;
        }
    }
};

*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number " << endl;
    cin >> n;
    int original = n;

    int _palindrome = 0;

    while (n > 0)
    {
        int last_digit = n % 10;
        _palindrome = _palindrome * 10 + last_digit;
        n = n / 10;
    }


    if (original == _palindrome)
    {
        cout <<_palindrome<< " TRUE , the number is palindrome";
    }
    else
    {
        cout <<_palindrome<< "False , the number is palindrome";
    }

    return 0;
}
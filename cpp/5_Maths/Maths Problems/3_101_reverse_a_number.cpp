/*
101. Reverse a number

Core
You are given an integer n. Return the integer formed by placing the digits of n in reverse order.

Example 1:
Input: n = 25

Output: 52

Explanation: Reverse of 25 is 52.

Example 2:
Input: n = 123

Output: 321

Explanation: Reverse of 123 is 321.

Now Your Turn!


// actual solution
class Solution {
   public:
    int reverseNumber(int n) {
        int new_digit = 0;
        while (n > 0) {
            int last_digit = n % 10;

            new_digit = new_digit * 10 + last_digit;

            n = n / 10;
        }

        return new_digit;
    }
};
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = -25;
    int n1;

    if (n <= 0)
    {
        n1 = n * (-1);
    }

    int new_digit = 0;

    while (n1 > 0)
    {
        int last_digit = n1 % 10;

        new_digit = new_digit * 10 + last_digit;

        n1 = n1 / 10;
    }

    if (n <= 0)
    {
        cout << -1 * (new_digit);
    }
    else
    {

        cout << new_digit;
    }

    return 0;
}
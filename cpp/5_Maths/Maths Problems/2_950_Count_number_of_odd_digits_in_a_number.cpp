/*
950. Count number of odd digits in a number
You are given an integer n. You need to return the number of odd digits present in the number.

The number will have no leading zeroes, except when the number is 0 itself.

Example 1:
Input: n = 5

Output: 1

Explanation: 5 is an odd digit.

Example 2:
Input: n = 25

Output: 1

Explanation: The only odd digit in 25 is 5.

Example 3:
Input: n = 15

Output:
2

// platform solution
class Solution {
public:
    int countOddDigit(int n) {

        int _counter = 0;

        while (n > 0) {

            int last_digit = n % 10;

            if (last_digit % 2 != 0) {
                _counter++;
            }

            n = n / 10;
        }

        return _counter;
    }
};
*/
// brute forced
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 2468;
    int _counter = 0;
    while (n > 0)
    {
        int last_digit = n % 10;
        cout << last_digit << " " << endl;

        if (last_digit % 2 != 0 || last_digit == 0)
        {
            _counter++;
        }

        n = n / 10;
    }

    cout << _counter << " ";

    return 0;
}
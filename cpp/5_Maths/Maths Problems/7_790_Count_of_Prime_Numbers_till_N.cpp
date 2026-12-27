/*790. Count of Prime Numbers till N
You are given an integer n. You need to find out the number of prime numbers in the range [1, n] (inclusive). Return the number of prime numbers in the range.

A prime number is a number which has no divisors except, 1 and itself.

Example 1:
Input: n = 6

Output: 3

Explanation: Prime numbers in the range [1, 6] are 2, 3, 5.

Example 2:
Input: n = 10

Output: 4

Explanation: Prime numbers in the range [1, 10] are 2, 3, 5, 7.


class Solution {
   public:
    bool isArmstrong(int n) {
        int actual = n;
        string LENGTH = to_string(n);

        int sum = 0;

        while (n > 0) {
            int last_digit = n % 10;

            sum = sum + pow(last_digit, LENGTH.length());

            n = n / 10;
        }

        if (sum == actual) {
            return true;
        } else {
            return false;
        }
    }
};


*/

// brute  force
#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n =6;
    int zero_counter = 0;
    int prime_num_counter = 0;

    for (int i = 1; i <= n; i++)
    {
        zero_counter = 0;
        for (int j = 1; j < n; j++)
        {
            cout << i << " % " << j << "=" << i % j << endl;
            if (i % j == 0)
            {
                zero_counter++;
            }
        }
        cout << endl;
        if (zero_counter == 2)
        {

            prime_num_counter++;
        }
    }

    cout << prime_num_counter;
    return 0;
}
/*

937. Check if the Number is Armstrong
You are given an integer n. You need to check whether it is an armstrong number or not. Return true if it is an armstrong number, otherwise return false.

An armstrong number is a number which is equal to the sum of the digits of the number, raised to the power of the number of digits.

Example 1:
Input: n = 153

Output: true

Explanation: Number of digits : 3.

13 + 53 + 33 = 1 + 125 + 27 = 153.

Therefore, it is an Armstrong number.

Example 2:
Input: n = 12

Output: false

Explanation: Number of digits : 2.

12 + 22 = 1 + 4 = 5.

Therefore, it is not an Armstrong number.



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

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n = 153;
    int actual = n;
    string size_ = to_string(n);
    int arm_ = 0;

    while (n > 0)
    {

        int last_digit = n % 10;
        // here I explore new concept pow() is a built-in C++ function used to calculate the power of a number.
        // It comes from the <cmath> library (also available through <bits/stdc++.h>).
        arm_ = arm_ + pow(last_digit, (int)size_.length());

        n = n / 10;
    }

    cout << arm_;

    if (arm_ == actual)
    {
        cout << "The " << actual << " is armstrong ";
    }
    else
        cout << "The " << actual << " is not armstrong ";

    return 0;
}
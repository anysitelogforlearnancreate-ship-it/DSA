/*2520. Count the Digits That Divide a Number

Given an integer num, return the number of digits in num that divide num.

An integer val divides nums if nums % val == 0.



Example 1:

Input: num = 7
Output: 1
Explanation: 7 divides itself, hence the answer is 1.
Example 2:

Input: num = 121
Output: 2
Explanation: 121 is divisible by 1, but not 2. Since 1 occurs twice as a digit, we return 2.
Example 3:

Input: num = 1248
Output: 4
Explanation: 1248 is divisible by all of its digits, hence the answer is 4.

LeetCode 2520 asks you to count only the digits that divide the original number completely.
Example: num = 121
Your current code counts:
- Digit 1 → Counter = 1
- Digit 2 → Counter = 2
- Digit 1 → Counter = 3
So your output is 3.

But the expected answer is 2 because:
Digit	Calculation	Result
1	121 % 1 = 0	Count
2	121 % 2 = 1	Don't count
1	121 % 1 = 0	Count
Final answer = 2.

class Solution {
public:
    int countDigits(int num) {


        int original_number = num;
        int counter = 0;
        while (num > 0) {
            int last_digit = num % 10;
            if (last_digit!=0 && original_number % last_digit == 0) {
                counter++;
            }
            num = num / 10;
        }
        return counter;
    }
};

*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    //     **Problem Statement:**

    // Given an integer `num`, count how many of its digits divide the original number completely (remainder must be 0).

    // Return the total count.

    int n;
    cout << "Enter the number : " << endl;
    cin >> n;

    int original_number = n;
    int counter = 0;
    while (n > 0)
    {
        int last_digit = n % 10;
        if (last_digit != 0 && original_number % last_digit == 0)
        {
            // only counting the digits whose last digit(modula) is not equal to 0 an original number %(modulo) last digit == 0
            counter = counter + 1;
        }
        n = n / 10;
    }

    cout << counter << " ";
    return 0;
}
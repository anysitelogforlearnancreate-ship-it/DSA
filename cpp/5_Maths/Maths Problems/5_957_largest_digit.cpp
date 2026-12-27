// 957. Return the Largest Digit in a Number
// You are given an integer n. Return the largest digit present in the number.

// Example 1:
// Input: n = 25

// Output: 5

// Explanation: The largest digit in 25 is 5.

// Example 2:
// Input: n = 99

// Output: 9

// Explanation: The largest digit in 99 is 9.

// Now Your Turn!

/*class Solution {
   public:
    int largestDigit(int n) {


        int large_ = 0;

        while (n > 0) {
            int last_digit = n % 10;

            // large_ = max(large_ , last_digit);

            if (last_digit > large_) {
                large_ = last_digit;
            }

            n = n / 10;
        }

        return large_;
    }
};*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number ";
    cin >> n;

     int large_ = 0;
    
    while (n > 0)
    {
        int last_digit = n % 10;

        // large_ = max(large_ , last_digit);

        if(last_digit>large_){
            large_ = last_digit;
        }

        n = n / 10;
    }

    cout<<large_;
    return 0;
}
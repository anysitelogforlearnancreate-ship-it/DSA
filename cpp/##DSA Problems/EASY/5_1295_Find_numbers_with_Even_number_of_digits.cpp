/*
1295. Find Numbers with Even Number of Digits
Solved
Easy
Topics
premium lock icon
Companies
Hint
Given an array nums of integers, return how many of them contain an even number of digits.



Example 1:

Input: nums = [12,345,2,6,7896]
Output: 2
Explanation:
12 contains 2 digits (even number of digits).
345 contains 3 digits (odd number of digits).
2 contains 1 digit (odd number of digits).
6 contains 1 digit (odd number of digits).
7896 contains 4 digits (even number of digits).
Therefore only 12 and 7896 contain an even number of digits.
Example 2:

Input: nums = [555,901,482,1771]
Output: 1
Explanation:
Only 1771 contains an even number of digits.

// actual leetcode solution
class Solution {
public:
    int findNumbers(vector<int>& nums) {

        int _counter = 0;

        for (int i = 0; i < nums.size(); i++) {
            int _digit_counter = 0;

            while (nums[i] > 0) {
                int last_digit = nums[i] % 10;

                _digit_counter++;

                nums[i] = nums[i] / 10;
            }

            if (_digit_counter % 2 == 0) {
                _counter++;
            }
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

    vector<int> nums = {555, 901, 4829, 1771};

    int _counter = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        int _digi_counter = 0;

        while (nums[i] > 0)
        {
            int last_digit = nums[i] % 10;

            _digi_counter++;

            nums[i] = nums[i] / 10;
        }

        if (_digi_counter % 2 == 0)
        {
            _counter++;
        }
    }

    cout << _counter;

    return 0;
}
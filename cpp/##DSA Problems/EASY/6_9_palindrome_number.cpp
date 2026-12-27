/*
9. Palindrome Number
Solved
Easy
Topics
premium lock icon
Companies
Hint
Given an integer x, return true if x is a palindrome, and false otherwise.



Example 1:

Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.
Example 2:

Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
Example 3:

Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.


Constraints:

-231 <= x <= 231 - 1


class Solution {
public:
    bool isPalindrome(int x) {
        int initial_num = x;
        long long _palindrome = 0 ;

        while(x>0){
            int last_digit = x % 10;
            _palindrome = _palindrome * 10 + last_digit;

            x = x / 10 ;
        }

        if(initial_num==_palindrome){
            return true;
        }
        else{
            return false;
        }
    }
};
*/
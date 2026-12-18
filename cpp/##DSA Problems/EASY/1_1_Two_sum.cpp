// Given an array of integers nums and an integer target. Return the indices(0 - indexed) of two elements in nums such that they add up to target.

// Each input will have exactly one solution, and the same element cannot be used twice. Return the answer in any order.

// Example 1:
// Input: nums = [1, 6, 2, 10, 3], target = 7

// Output: [0, 1]

// Explanation:

// nums[0] + nums[1] = 1 + 6 = 7

// Example 2:
// Input: nums = [1, 3, 5, -7, 6, -3], target = 0

// Output: [1, 5]

// Explanation:

// nums[1] + nums[5] = 3 + (-3) = 0

// class Solution
// {
// public:
//     vector<int> twoSum(vector<int> &nums, int target)
//     {

//         for (int i = 0; i < nums.size(); i++)
//         {
//             for (int j = i + 1; j < nums.size(); j++)
//             {

//                 if (nums[i] + nums[j] == target)
//                 {
//                     return {i, j};
//                 }
//             }
//         }
//         return {};
//         ;
//     }
// };


// Brute forced
# include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v = {2, 6, 1, 10, 3};
    int target = 7;

    for (int i = 0; i < v.size(); i++)
    {
        for (int j = i+1; j < v.size(); j++)
        {
         

            if (v[i] + v[j]==target)
            {
                cout<<"This are the indexes whic sum is the target value "<<i<<" "<<j;
               break;
            }

            
            
        }
        
    }
    
    return  0 ;
}
/*
1491. Average Salary Excluding the Minimum and Maximum Salary
Easy
Topics
premium lock icon
Companies
Hint
You are given an array of unique integers salary where salary[i] is the salary of the ith employee.

Return the average salary of employees excluding the minimum and maximum salary. Answers within 10-5 of the actual answer will be accepted.



Example 1:

Input:
vector<int> salary = {4000, 3000, 1000, 2000};

Output: 2500.00000
Explanation: Minimum salary and maximum salary are 1000 and 4000 respectively.
Average salary excluding minimum and maximum salary is (2000+3000) / 2 = 2500
Example 2:

Input:
vector<int> salary = {1000, 2000, 3000};

Output: 2000.00000
Explanation: Minimum salary and maximum salary are 1000 and 3000 respectively.
Average salary excluding minimum and maximum salary is (2000) / 1 = 2000


Constraints:

3 <= salary.length <= 100
1000 <= salary[i] <= 106
All the integers of salary are unique.


class Solution {
public:
    double average(vector<int>& salary) {

        //  calculates the min-max elements
        double max = *max_element(salary.begin(),salary.end());
        double min = *min_element(salary.begin(),salary.end());

        // sum of salary using accumulate function
        double sum = accumulate(salary.begin(),salary.end(),0);
        
        // substracting max an min from the sum
        sum = sum - max;
        sum = sum - min;
        
        // calculating the average 
        double average = sum / (salary.size() - 2 );

        return average;
        

    }
};
*/

// Brute Force
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> salary = {4000, 3000, 1000, 2000};
    int max = *max_element(salary.begin(), salary.end());
    int min = *min_element(salary.begin(), salary.end());

    // accumulate is used to calculate the sum of numbers or elements
    int sum = accumulate(salary.begin(),   salary.end(),      0);
    //                 Starting iterator   Ending iterator   Initial sum value

    sum = sum-max;
    sum = sum - min;

    vector<int> count = {max,min};

    cout<<sum<<endl;

    int _count = salary.size() - count.size();

    int average  = sum / _count;

    cout<<average;




    

    return 0;
}
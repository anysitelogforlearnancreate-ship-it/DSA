/*

951. Pattern 19
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********

*/

#include <bits/stdc++.h>
using namespace std;

void pattern19(int n)
{

    // 1st upper
    for (int i = n; i >=1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        for (int j = 0; j <=2 * n - (2 * i + 1); j++)
        {
            cout <<" ";
        }

         for (int j = i; j >=1; j--)
        {
            cout << "*";
        }
        cout<<endl;
    }

    // 2nd lower
    for (int i = 1; i<=n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        for (int j = 0; j <=2 * n - (2 * i + 1); j++)
        {
            cout <<" ";
        }

         for (int j = i; j >=1; j--)
        {
            cout << "*";
        }

        cout << endl;
    }
}

int main()
{
    int n;
    cout << "Enter the number:" << endl;
    cin >> n;
    pattern19(n);
    return 0;
}

/*
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *
Print the pattern in the function given to you.
*/
#include <bits/stdc++.h>
using namespace std;
void pattern20(int n)
{

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        for (int j = 1; j <= 2 * n - 2 * i; j++)
        {
            cout << " ";
        }

        for (int j = i; j >= 1; j--)
        {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = n - 1; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        for (int j = 1; j <= 2 * n - 2 * i; j++)
        {
            cout << " ";
        }

        for (int j = i; j >= 1; j--)
        {
            cout << "*";
        }
        cout << endl;
    }
}
int main()
{
    int n;
    cout << "Enter an number :" << endl;
    cin >> n;
    pattern20(n);
}
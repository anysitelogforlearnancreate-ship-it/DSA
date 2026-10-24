// 940. Pattern 17
// Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA
// Print the pattern in the function given to you.

#include <bits/stdc++.h>
using namespace std;
void pattern17(int n)
{
    for (int i = 1; i <= n; i++)
    {

        for (int j = 0; j <= n - i - 1; j++)
        {
            // left space
            cout << " ";
        }
        for (int j = 1; j <= i; j++)
        {

            cout << char(64 + j);
        }
        for (int j = i; j >= 2; j--)
        {

            cout << char(64 + j - 1);
        }

        for (int j = 0; j <= n - i - 1; j++)
        {
            // right space
            cout << " ";
        }
        cout << endl;
    }
}
int main()
{
    int n;
    cout << "Enter the number " << endl;
    cin >> n;
    pattern17(n);
    return 0;
}
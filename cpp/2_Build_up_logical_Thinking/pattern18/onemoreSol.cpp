#include <bits/stdc++.h>
using namespace std;

void pattern18(int n)
{
    /*this code prints only specific this pattern only an passes only one test case for Letter "E"
E

D E

C D E

B C D E

A B C D E

*/
    for (int i = 0; i <= n; i++)

    {
        for (int j = i; j >= 1; j--)

        {
            cout << char(70 - j);
        }
        cout << endl;
    }
}
int main()
{
    int n;
    cout << "Enter the number " << endl;
    cin >> n;
    pattern18(n);

    return 0;
}
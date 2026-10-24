
#include <bits/stdc++.h>
using namespace std;
void pattern7(int n)
{
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n - i - 1; j++)
        {
            // left space
            cout << " ";
        }
        char ch = 'A';
        int breakpoint = (2 * i + 1) / 2;
        for (int j = 1; j <= 2 * i + 1; j++)
        {
            cout << ch;
            if (j <= breakpoint)
            {
                ch++;
            }
            else
            {
                ch--;
            }
        }

        cout << endl;
    }
}
int main()
{
    int n;
    cout << "Enter the number : " << endl;
    cin >> n;
    pattern7(n);
    return 0;
}
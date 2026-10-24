
#include <bits/stdc++.h>
using namespace std;
void pattern17(int n)
{
      for (int i = 0; i <=n; i++)
    {

        for (int j = 0; j <=n - i - 1; j++)
        {
            // left space
            cout << " ";
        }
         for (int j = 1; j <=i; j++)
        {
            
            cout<<char(64+j);
            
        }
        for (int j = i; j >=1+1; j--)
        {
            
            cout<<char(64+j-1);
            
        }
       

        for (int j = 0; j <=n - i - 1; j++)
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
    cout << "Enter the number "<<endl;
    cin >> n;
    pattern17(n);
    return 0;
}
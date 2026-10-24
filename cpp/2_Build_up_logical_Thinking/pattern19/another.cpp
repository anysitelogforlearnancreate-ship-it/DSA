#include <bits/stdc++.h>
using namespace std;

void pattern19(int n)
{

  // first half
  for (int i = 1; i <=n; i++)
  {
    // stars
    for (int j = n ; j >=i; j--)
    {
        cout<<"*";
    }
    
    // spaces

    for (int j =3; j <=2*i; j++)
    {
       cout<<" ";
    }
    
    // stars
    for (int j = n ; j >=i; j--)
    {
        cout<<"*";
    }
    cout<<endl;
  }


  // 2nd half

    for (int i = n; i >=1; i--)
  {
    // stars
    for (int j = i; j <=n; j++)
    {
        cout<<"*";
    }
    
    // spaces

    for (int j =3; j <=2*i; j++)
    {
       cout<<" ";
    }
    
    // stars
    for (int j = i ; j <=n; j++)
    {
        cout<<"*";
    }
    cout<<endl;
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
// Definition of Vector in C++
// A vector is a dynamic array in C++ STL (Standard Template Library) that can automatically increase or decrease its size during program execution.
// - It stores elements in contiguous memory locations.
// - It allows dynamic insertion and deletion of elements.
// - Elements can be accessed using an index ([]).
// - It stores elements of the same data type.
// Syntax:
// vector<int> v;


// Example:
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}


// next part

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // method 1st
    vector<int> ve(5); 
    

    for (int i = 0; i < 5; i++)
    {
       cin>>ve[i];

    }

    for (int i = 0; i < 5; i++)
    {

        cout<<ve[i]<<" ";

        
    }

    cout<<endl;

 
    // method 2nd
    int n;
    cout<<"Enter the number for inputs you want"<<endl;
    cin>>n;

    vector<int>v;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    

    
    return 0;
}
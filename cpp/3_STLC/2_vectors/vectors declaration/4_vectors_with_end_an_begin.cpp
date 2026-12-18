#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout << "Enter the size: ";
    cin >> n;

    vector<int> v;

    // Taking input
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter the element at index " << i << ": ";
        cin >> a;

        v.emplace_back(a);
    }

    // Printing using normal for loop
    cout << "\nPrinting vector using normal for loop:" << endl;

    for (int j = 0; j < v.size(); j++)
    {
        cout << v[j] << endl;
    }

    // Printing using iterator, begin() and end()
    cout << "\nPrinting vector using iterator begin() and end():" << endl;

    for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
    {
        cout << *it << endl;
    }

    cout<<"reversing the vector elements using v.end an it-- manually"<<endl;
    vector<int>::iterator it = v.end();
    it--;
    cout<<*(it)<<endl;
    it--;
    cout<<*(it)<<endl;
    it--;
    cout<<*(it)<<endl;
    it--;
    cout<<*(it)<<endl;
    it--;
    cout<<*(it)<<endl;

    cout<<"reversing the vectors elements using v.end an v.begin an it-- using for loop";
    for (vector<int>::iterator it=v.end(); it>=v.begin(); it--)
    {
        cout<<*(it)<<endl;
    }
    

    return 0;
}
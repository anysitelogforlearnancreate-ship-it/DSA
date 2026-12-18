#include <bits/stdc++.h>
using namespace std;

// Custom comparator function
bool comp(pair<int,int> a, pair<int,int> b)
{
    return a.second < b.second;
}

int main()
{
    pair<int, int> p[] = {
        {1, 2},
        {2, 1},
        {4, 1},
        {3, 5}
    };

    int n = 4;

    // comp is a function that tells sort() how to compare two elements.
    // Sort using custom comparator
    sort(p, p+n, comp);

    // Print pairs
    for(int i = 0; i < n; i++)
    {
        cout << p[i].first << " "
             << p[i].second << endl;
    }
    cout<<endl;
    
    // sorting in ascending order in pairs
    sort(p, p+n);

    // Print pairs
    for(int i = 0; i < n; i++)
    {
        cout << p[i].first << " "
             << p[i].second << endl;
    }

    return 0;
}
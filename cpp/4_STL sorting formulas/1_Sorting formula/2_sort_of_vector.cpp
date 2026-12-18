#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {2, 4, 6, 8, 9, 0};
    // int n = 6;

    // smallest to largest sorting / ascending order in vector
    sort(v.begin(), v.end());

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    
    return 0;
}
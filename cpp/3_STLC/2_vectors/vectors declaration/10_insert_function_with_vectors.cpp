#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {30, 40};

    v.insert(v.begin(), 10);
    // v.insert(position, value);
    // 10 30 40 

    v.insert(v.begin() + 1, 2, 20);
    // v.insert(position, count, value);
    //  this will add 20 for 2 times after first element
    // 10 20 20 30 40 

    // printing the vector elements
    for (auto it = v.begin(); it < v.end(); it++)
    {
        cout << *(it) << " ";
    }

    return 0;
}
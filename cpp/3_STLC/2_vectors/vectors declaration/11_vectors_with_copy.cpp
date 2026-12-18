#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {30, 40};

    vector<int> copy(2, 20);

    v.insert(v.begin(), copy.begin(), copy.end());
    // v.insert(position, start, end);

    // printing the vector elements
    for (auto it = v.begin(); it < v.end(); it++)
    {
        cout << *(it) << " ";
    }

    return 0;
}
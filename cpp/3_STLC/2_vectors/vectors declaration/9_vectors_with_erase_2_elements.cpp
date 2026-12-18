#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {10, 20, 30, 40}; // initially elements

    v.erase(v.begin() + 2, v.begin() + 4);
    // erase(start       ,   end        ) removes elements from the start index up to (but not including) the end index.

    // v.begin()+2 points to index 2 (value 30).
    // v.begin()+4 points just after index 3 (value 40).

    //    So, 30 and 40 are removed.


    // printing the vector elements
    for (auto it = v.begin(); it < v.end(); it++)
    {
        cout << *(it) << " ";
    }

    return 0;
}
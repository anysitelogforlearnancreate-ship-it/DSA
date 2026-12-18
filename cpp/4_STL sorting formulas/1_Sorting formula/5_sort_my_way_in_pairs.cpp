#include <bits/stdc++.h>
using namespace std;

// Custom comparator function / my way
bool comp(pair<int, int> p1, pair<int, int> p2)
{
    if (p1.second < p2.second)
        return true;

    if (p1.second > p2.second)
        return false;

    // They are same

    if (p1.first > p2.first)
        return true;

    return false;
}

int main()
{
    pair<int, int> p[] = {
        {1, 2},
        {2, 1},
        {4, 1}};

    // Sort pairs using custom comparator
    sort(p, p + 3, comp);

    // Print sorted pairs
    for (int i = 0; i < 3; i++)
    {
        cout << p[i].first << " "
             << p[i].second << endl;
    }

    return 0;
}
/*
In C++ STL, pair is a container that stores exactly two values together.
*/
#include <bits/stdc++.h>
#include <utility>
using namespace std;

int main()
{

    pair<int, pair<int, int>> p = {1, {3, 4}};

    cout << p.first << endl;

    // ERROR: We cannot print an entire pair directly using cout.
    // cout << p.second << endl;

    // Correct way: Access each element of the inner pair.
    cout << p.second.first << endl;  // Output: 3
    cout << p.second.second << endl; // Output: 4

    return 0;
}
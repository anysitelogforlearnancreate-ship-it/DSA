#include <bits/stdc++.h>
using namespace std;

int main()
{
    list<int> ls = {10, 20, 30, 40, 50};

    auto it = ls.begin();

    advance(it, 2);  // Move 2 positions forward

    cout << *it;

    return 0;
}
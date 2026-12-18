
#include <bits/stdc++.h>
using namespace std;

int main()
{
    list<int> ls = {10, 20};

    ls.push_back(30);       // Insert at end
    ls.push_front(5);       // Insert at beginning

    ls.emplace_back(40);    // Insert directly at end
    ls.emplace_front(1);   // Insert directly at beginning

    ls.pop_back();          // Remove last element (40)
    ls.pop_front();         // Remove first element (1)

    // Print list
    for (list<int>::iterator it = ls.begin(); it != ls.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}

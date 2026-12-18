#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Creating a set using curly braces
    set<int> st = {10, 20, 30, 40, 50};

    // lower_bound() - returns an iterator pointing to
    // the first element greater than or equal to the given value

    auto it1 = st.lower_bound(30);

    if (it1 != st.end())
    {
        cout << "Lower Bound: " << *it1 << endl;
    }
    else
    {
        cout << "Lower Bound: Element not found" << endl;
    }


    // upper_bound() - returns an iterator pointing to
    // the first element strictly greater than the given value

    auto it2 = st.upper_bound(30);

    if (it2 != st.end())
    {
        cout << "Upper Bound: " << *it2 << endl;
    }
    else
    {
        cout << "Upper Bound: Element not found" << endl;
    }

    return 0;
}
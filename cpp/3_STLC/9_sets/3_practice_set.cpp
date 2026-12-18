
#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> st;
    st.insert(10);
    st.emplace(20);
    st.insert(30);
    st.insert(40);

    // Iteration on set
    for (auto it = st.begin(); it != st.end(); it++)
    {
        cout << *(it) << " ";
    }
    cout << endl;

    // Find an element
    auto it = st.find(60);

    if (it != st.end())
    {
        cout << *it << endl; // Element found
    }
    else
    {
        cout << "Element Not Found" << endl;
    }

    // Count an element
    // 0 = Not present
    // 1 = Present
    int count_ = st.count(30);
    cout << count_ << endl;

    // Lower Bound
    // Returns the first element >= 20
    auto it3 = st.lower_bound(20);
    cout << *it3 << endl;

    // Upper Bound
    // Returns the first element > 30
    auto it4 = st.upper_bound(30);
    cout << *it4 << endl;

    // Erase an element
    st.erase(10);

    // Find two elements
    auto it1 = st.find(20);
    auto it2 = st.find(30);

    cout << *it1 << " " << *it2 << endl;

    // Erase using iterator range
    // Removes elements from it1 up to it2
    // it2 (30) will NOT be deleted
    st.erase(it1, it2);

    // Final iteration
    for (auto it = st.begin(); it != st.end(); it++)
    {
        cout << *(it) << " ";
    }

    return 0;
}

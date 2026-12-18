
/*
    SET CONTAINER IN C++ STL

    Definition:
    A Set is a container in C++ STL that stores unique
    elements in sorted order. It does not allow duplicates.

    Important Operations:
    insert(), emplace(), find(), erase(), count(),
    lower_bound(), upper_bound(), size(), empty(), clear()

    Set supports iterators like begin(), end(), rbegin(), rend().
*/

#include <bits/stdc++.h>
using namespace std;

void explainSet()
{
    set<int> st;

    // insert() - Insert elements into set
    st.insert(1);       // {1}

    // emplace() - Insert element into set
    st.emplace(2);      // {1, 2}

    st.insert(2);       // {1, 2} Duplicate ignored
    st.insert(4);       // {1, 2, 4}
    st.insert(3);       // {1, 2, 3, 4}

    // size() - Return number of elements
    cout << "Size: " << st.size() << endl;

    // empty() - Check whether set is empty
    cout << "Empty: " << st.empty() << endl;

    // find() - Search for an element
    auto it = st.find(3);

    if (it != st.end())
        cout << "Found: " << *it << endl;
    else
        cout << "Not Found" << endl;

    // count() - Check whether element exists
    cout << "Count: " << st.count(2) << endl;

    // erase() - Delete element using value
    st.erase(4);

    // erase() - Delete element using iterator
    auto it1 = st.find(3);

    if (it1 != st.end())
        st.erase(it1);

    // Insert elements again for range deletion
    st.insert(3);
    st.insert(4);
    st.insert(5);

    // erase() - Delete elements using range
    auto it2 = st.find(2);
    auto it3 = st.find(4);

    st.erase(it2, it3);  // Deletes 2 and 3, excludes 4

    // lower_bound() - First element >= given value
    auto lb = st.lower_bound(4);

    if (lb != st.end())
        cout << "Lower Bound: " << *lb << endl;

    // upper_bound() - First element > given value
    auto ub = st.upper_bound(4);

    if (ub != st.end())
        cout << "Upper Bound: " << *ub << endl;

    // begin() and end() - Iterate from first to last
    cout << "Forward: ";

    for (auto it = st.begin(); it != st.end(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;

    // rbegin() and rend() - Iterate in reverse order
    cout << "Reverse: ";

    for (auto it = st.rbegin(); it != st.rend(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;

    // clear() - Remove all elements
    st.clear();

    cout << "After clear, size: " << st.size() << endl;
}

int main()
{
    explainSet();

    return 0;
}

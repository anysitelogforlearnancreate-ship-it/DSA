
/*
    SET CONTAINER IN C++ STL

    Definition:
    A Set is a container in C++ STL that stores unique
    elements in sorted order. It does not allow duplicates.

    Important Properties:
    1. Stores unique elements.
    2. Automatically sorts elements in ascending order.
    3. Supports iterators (begin and end).
    4. Does not support direct indexing like s[0].
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s;

    // insert() - Insert elements into set
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(20);    // Duplicate, will not be inserted

    // emplace() - Insert elements into set
    s.emplace(50);

    // size() - Return number of elements
    cout << "Size: " << s.size() << endl;

    // empty() - Check whether set is empty
    cout << "Empty: " << s.empty() << endl;

    // Accessing first element using begin()
    cout << "First element: " << *s.begin() << endl;

    // Accessing last element using rbegin()
    cout << "Last element: " << *s.rbegin() << endl;

    // find() - Search for an element
    auto it = s.find(30);

    if (it != s.end())
    {
        cout << "Element found: " << *it << endl;
    }
    else
    {
        cout << "Element not found" << endl;
    }

    // count() - Check whether element exists
    cout << "Count: " << s.count(20) << endl;

    // lower_bound() - First element >= given value
    cout << "Lower bound: " << *s.lower_bound(30) << endl;

    // upper_bound() - First element > given value
    cout << "Upper bound: " << *s.upper_bound(30) << endl;

    // Iterating using iterator
    cout << "Set elements: ";

    for (auto it = s.begin(); it != s.end(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;

    // Iterating using range-based for loop
    cout << "Using range loop: ";

    for (auto it : s)
    {
        cout << it << " ";
    }

    cout << endl;

    // erase() - Remove a particular element
    s.erase(20);

    // Removing element using iterator
    auto itr = s.find(30);

    if (itr != s.end())
    {
        s.erase(itr);
    }

    // Removing elements through iteration
    // Erase elements from 10 up to 50 (50 excluded)
    s.erase(s.begin(), s.find(50));

    // Display after deletion
    cout << "After deletion: ";

    for (auto it : s)
    {
        cout << it << " ";
    }

    cout << endl;

    // clear() - Remove all elements
    s.clear();

    return 0;
}

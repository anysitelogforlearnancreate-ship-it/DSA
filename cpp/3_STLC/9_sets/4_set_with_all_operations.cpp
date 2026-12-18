
#include <bits/stdc++.h>
using namespace std;

/*
    SET

    Definition:
    A set is a container in C++ STL that stores unique
    elements in sorted order (ascending by default).

    It does not allow duplicate elements.
*/

void explainSet()
{
    set<int> s;

    // 1. INSERT - Insert elements into set
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(20); // Duplicate value will not be inserted

    // 2. EMPLACE - Insert elements into set
    s.emplace(50);

    // 3. ITERATION - Print elements using iterator
    cout << "Set Elements: ";
    for (auto it = s.begin(); it != s.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // 4. REVERSE ITERATION - Print in reverse order
    cout << "Reverse Elements: ";
    for (auto it = s.rbegin(); it != s.rend(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // 5. FIND - Search for an element
    auto it = s.find(30);

    if (it != s.end())
        cout << "Element Found: " << *it << endl;
    else
        cout << "Element Not Found" << endl;

    // 6. COUNT - Check whether element exists
    cout << "Count of 20: " << s.count(20) << endl;

    // 7. ERASE - Remove an element by value
    s.erase(10);

    // 8. ERASE - Remove an element using iterator
    s.erase(s.find(30));

    // 9. LOWER_BOUND - First element >= given value
    auto lb = s.lower_bound(40);

    if (lb != s.end())
        cout << "Lower Bound: " << *lb << endl;

    // 10. UPPER_BOUND - First element > given value
    auto ub = s.upper_bound(40);

    if (ub != s.end())
        cout << "Upper Bound: " << *ub << endl;

    // 11. SIZE - Number of elements
    cout << "Size: " << s.size() << endl;

    // 12. EMPTY - Check whether set is empty
    cout << "Is Empty: " << s.empty() << endl;

    // 13. SWAP - Exchange two sets
    set<int> s2 = {100, 200, 300};
    s.swap(s2);

    cout << "After Swap: ";
    for (auto it = s.begin(); it != s.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // 14. CLEAR - Remove all elements
    s.clear();

    cout << "After Clear Size: " << s.size() << endl;
}

int main()
{
    explainSet();
    return 0;
}


#include <bits/stdc++.h>
using namespace std;

int main()
{
    // 1. Declare a list
    list<int> ls;

    // 2. Insert elements
    ls.push_back(10);    // Insert at end
    ls.push_back(20);
    ls.push_back(30);

    ls.push_front(5);    // Insert at beginning

    // 3. Print list using iterator
    for (list<int>::iterator it = ls.begin(); it != ls.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // 4. Access first and last elements
    cout << ls.front() << endl;   // First element
    cout << ls.back() << endl;    // Last element

    // 5. Size and empty
    cout << ls.size() << endl;    // Number of elements
    cout << ls.empty() << endl;   // 0 = false, 1 = true

    // 6. Insert element at a particular position
    list<int>::iterator it = ls.begin();
    it++;                         // Move to second element
    ls.insert(it, 15);             // Insert 15 before 10

    // 7. Erase an element
    it = ls.begin();
    it++;                         // Point to second element
    ls.erase(it);                  // Delete element at iterator

    // 8. Remove first and last elements
    ls.pop_front();                // Remove first element
    ls.pop_back();                 // Remove last element

    // 9. Clear the list
    ls.clear();                    // Remove all elements

    // 10. Add elements again
    ls.push_back(1);
    ls.push_back(2);
    ls.push_back(3);

    // 11. Reverse iteration
    for (list<int>::reverse_iterator it = ls.rbegin(); it != ls.rend(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // 12. Find an element
    auto it2 = find(ls.begin(), ls.end(), 2);

    if (it2 != ls.end())
        cout << "Element found" << endl;
    else
        cout << "Element not found" << endl;

    // 13. Remove all occurrences of a value
    ls.remove(2);                  // Remove all 2's

    // 14. Remove consecutive duplicates
    ls.unique();

    // 15. Sort list
    ls.sort();                     // Ascending order

    // 16. Reverse list
    ls.reverse();

    return 0;
}

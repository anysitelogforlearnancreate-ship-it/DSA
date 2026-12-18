
#include <bits/stdc++.h>
using namespace std;

int main()
{
    multiset<int> ms;

    // ==========================================
    // 1. INSERTION OPERATIONS
    // ==========================================

    ms.insert(10);       // Inserts 10
    ms.insert(20);       // Inserts 20
    ms.insert(30);       // Inserts 30
    ms.insert(20);       // Duplicate values are allowed
    ms.emplace(40);      // Inserts 40

    // ==========================================
    // 2. ITERATION OPERATIONS
    // ==========================================

    // begin() = Iterator pointing to the first element
    // end() = Iterator pointing after the last element

    for (auto it = ms.begin(); it != ms.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // Reverse iteration
    // rbegin() = Points to the last element
    // rend() = Represents the position before the first element

    for (auto it = ms.rbegin(); it != ms.rend(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // ==========================================
    // 3. SIZE OPERATION
    // ==========================================

    cout << ms.size() << endl;  // Returns total number of elements

    // ==========================================
    // 4. EMPTY OPERATION
    // ==========================================

    cout << ms.empty() << endl; // 1 = Empty, 0 = Not empty

    // ==========================================
    // 5. COUNT OPERATION
    // ==========================================

    // Returns how many times an element occurs

    cout << ms.count(20) << endl;

    // ==========================================
    // 6. FIND OPERATION
    // ==========================================

    // Returns an iterator pointing to the first occurrence

    auto it = ms.find(20);

    if (it != ms.end())
    {
        cout << *it << endl; // Element found
    }
    else
    {
        cout << "Element Not Found" << endl;
    }

    // ==========================================
    // 7. LOWER BOUND
    // ==========================================

    // Returns iterator pointing to first element >= given value

    auto it1 = ms.lower_bound(20);

    if (it1 != ms.end())
    {
        cout << *it1 << endl;
    }

    // ==========================================
    // 8. UPPER BOUND
    // ==========================================

    // Returns iterator pointing to first element > given value

    auto it2 = ms.upper_bound(20);

    if (it2 != ms.end())
    {
        cout << *it2 << endl;
    }

    // ==========================================
    // 9. ERASE OPERATIONS
    // ==========================================

    // Erase by value
    // Deletes ALL occurrences of 20

    // ms.erase(20);

    // Erase using find()
    // Deletes only the first occurrence of 20

    // ms.erase(ms.find(20));

    // Erase using iterator range
    // Deletes elements from first iterator up to
    // but NOT including the second iterator

    // auto first = ms.find(20);
    // auto last = next(first, 2);
    // ms.erase(first, last);

    // ==========================================
    // 10. SWAP OPERATION
    // ==========================================

    multiset<int> ms2 = {50, 60, 70};

    // Exchanges all elements of ms and ms2

    // ms.swap(ms2);

    // ==========================================
    // 11. CLEAR OPERATION
    // ==========================================

    // Removes all elements from the multiset

    // ms.clear();

    // ==========================================
    // 12. FINAL ITERATION
    // ==========================================

    for (auto it = ms.begin(); it != ms.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}

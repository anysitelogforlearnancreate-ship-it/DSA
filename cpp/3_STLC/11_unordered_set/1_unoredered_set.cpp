
#include <bits/stdc++.h>
using namespace std;

int main()
{
    unordered_set<int> us;

    // ==========================================
    // 1. INSERTION OPERATIONS
    // ==========================================

    // insert(): Inserts an element into the unordered_set.
    // Duplicate elements are not allowed.
    // An unordered_set stores unique elements in a hash table using buckets, 
    // without maintaining any particular order or contiguous memory arrangement.
    // does not stores the elements in sorted order
    // lower bound an upperbound functions do not work

    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(10);  // Duplicate, so it will not be inserted.

    // emplace(): Constructs and inserts an element directly.

    us.emplace(40);

    // ==========================================
    // 2. ITERATION OPERATIONS
    // ==========================================

    // begin(): Returns an iterator pointing to the first element.
    // end(): Returns an iterator pointing after the last element.
    // it++: Moves the iterator to the next element.
    // *it: Accesses the actual value.

    for (auto it = us.begin(); it != us.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // ==========================================
    // 3. SIZE OPERATION
    // ==========================================

    // size(): Returns the total number of elements.

    cout << us.size() << endl;

    // ==========================================
    // 4. EMPTY OPERATION
    // ==========================================

    // empty(): Checks whether the unordered_set is empty.
    // Returns 1 if empty and 0 if not empty.

    cout << us.empty() << endl;

    // ==========================================
    // 5. COUNT OPERATION
    // ==========================================

    // count(): Checks whether an element is present.
    // Returns 1 if present and 0 if not present.

    int count_ = us.count(20);
    cout << count_ << endl;

    // ==========================================
    // 6. FIND OPERATION
    // ==========================================

    // find(): Searches for an element and returns its iterator.
    // If the element is not found, it returns us.end().

    auto it = us.find(30);

    if (it != us.end())
    {
        cout << *it << endl;  // Element found
    }
    else
    {
        cout << "Element Not Found" << endl;
    }

    // ==========================================
    // 7. ERASE OPERATIONS
    // ==========================================

    // erase(value): Deletes the element having the given value.

    us.erase(10);

    // erase(iterator): Deletes the element at the given iterator position.

    auto it1 = us.find(20);

    if (it1 != us.end())
    {
        us.erase(it1);
    }

    // erase(first, last): Deletes elements from the first iterator
    // up to but NOT including the last iterator.

    // auto first = us.begin();
    // auto last = us.end();
    // us.erase(first, last);  // Deletes all elements

    // ==========================================
    // 8. SWAP OPERATION
    // ==========================================

    // swap(): Exchanges all elements of two unordered_sets.

    unordered_set<int> us2 = {50, 60, 70};

    // us.swap(us2);

    // ==========================================
    // 9. CLEAR OPERATION
    // ==========================================

    // clear(): Removes all elements from the unordered_set.

    // us.clear();

    // ==========================================
    // 10. FINAL ITERATION
    // ==========================================

    // Displays the remaining elements after deletion.

    for (auto it = us.begin(); it != us.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}

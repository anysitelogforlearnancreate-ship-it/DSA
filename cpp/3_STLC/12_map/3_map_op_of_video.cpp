
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // ------------------------------------------------
    // 1. DECLARATION OF MAP
    // ------------------------------------------------

    // Stores integer key and integer value
    map<int, int> mpp;

    // Other types of map declarations:
    // map<int, pair<int,int>> mpp;
    // map<pair<int,int>, int> mpp;


    // ------------------------------------------------
    // 2. INSERTION OPERATIONS
    // ------------------------------------------------

    // Method 1: Using square brackets
    mpp[1] = 2;

    // Method 2: Using emplace()
    mpp.emplace(3, 1);

    // Method 3: Using insert()
    mpp.insert({2, 4});

    // Insert another element
    mpp.insert({4, 5});


    // ------------------------------------------------
    // 3. ACCESSING ELEMENTS
    // ------------------------------------------------

    // Access value using its key
    cout << "Value at key 1: " << mpp[1] << endl;

    // NOTE:
    // If the key does not exist, [] creates it
    // with a default value (0 for int).


    // ------------------------------------------------
    // 4. TRAVERSING USING AUTO
    // ------------------------------------------------

    cout << "\nMap elements:\n";

    for (auto it : mpp)
    {
        // first = key
        // second = value

        cout << it.first << " " << it.second << endl;
    }


    // ------------------------------------------------
    // 5. TRAVERSING USING ITERATOR
    // ------------------------------------------------

    cout << "\nUsing iterator:\n";

    for (map<int,int>::iterator it = mpp.begin();
         it != mpp.end(); it++)
    {
        // it->first accesses the key
        // it->second accesses the value

        cout << it->first << " " << it->second << endl;
    }


    // ------------------------------------------------
    // 6. FIND OPERATION
    // ------------------------------------------------

    // Searches for key 3
    auto it = mpp.find(3);

    // Checks whether key exists
    if (it != mpp.end())
    {
        cout << "\nFound value: " << it->second << endl;
    }
    else
    {
        cout << "Key not found" << endl;
    }


    // ------------------------------------------------
    // 7. COUNT OPERATION
    // ------------------------------------------------

    // Returns 1 if key exists
    // Returns 0 if key does not exist

    cout << "\nCount: " << mpp.count(3) << endl;


    // ------------------------------------------------
    // 8. LOWER_BOUND OPERATION
    // ------------------------------------------------

    // Returns iterator to first key >= 2

    auto lb = mpp.lower_bound(2);

    if (lb != mpp.end())
    {
        cout << "Lower Bound: " << lb->first << endl;
    }


    // ------------------------------------------------
    // 9. UPPER_BOUND OPERATION
    // ------------------------------------------------

    // Returns iterator to first key > 3

    auto ub = mpp.upper_bound(3);

    if (ub != mpp.end())
    {
        cout << "Upper Bound: " << ub->first << endl;
    }


    // ------------------------------------------------
    // 10. ERASE OPERATIONS
    // ------------------------------------------------

    // Method 1: Erase using key
    mpp.erase(2);

    // Method 2: Erase using iterator
    auto it2 = mpp.find(4);

    if (it2 != mpp.end())
    {
        mpp.erase(it2);
    }

    // Method 3: Erase using iterator range
    // Erases from first iterator up to (but not including)
    // the second iterator.

    auto it3 = mpp.begin();
    auto it4 = mpp.end();

    mpp.erase(it3, it4);

    // NOTE: This removes all remaining elements.


    // ------------------------------------------------
    // 11. SIZE OPERATION
    // ------------------------------------------------

    // Returns total number of elements

    cout << "\nSize: " << mpp.size() << endl;


    // ------------------------------------------------
    // 12. EMPTY OPERATION
    // ------------------------------------------------

    // Returns 1 if map is empty
    // Returns 0 if map is not empty

    cout << "Empty: " << mpp.empty() << endl;


    // ------------------------------------------------
    // 13. SWAP OPERATION
    // ------------------------------------------------

    // Exchanges elements of two maps

    map<int,int> mpp2;

    mpp2[10] = 20;

    mpp.swap(mpp2);


    // ------------------------------------------------
    // 14. CLEAR OPERATION
    // ------------------------------------------------

    // Removes all elements from the map

    mpp.clear();


    return 0;
}


#include <bits/stdc++.h>
using namespace std;

int main()
{
    // A map is an associative container in C++ STL that stores elements in the form of key-value pairs,
    //  where each key is unique and automatically sorted in ascending order.
    //  It allows accessing values using their corresponding keys.
    // Creating a map using curly braces
    // Map stores unique keys in sorted order
    map<int, string> mp = {
        {1, "Apple"},
        {2, "Banana"},
        {3, "Mango"},
        {4, "Orange"}
      // key , values
    };


    // 1. insert() - inserts a key-value pair
    mp.insert({5, "Grapes"});


    // 2. emplace() - constructs and inserts a key-value pair
    mp.emplace(6, "Pineapple");


    // 3. [] - inserts a new key or updates an existing value
    mp[7] = "Cherry";


    // 4. at() - accesses the value of an existing key
    cout << "At: " << mp.at(2) << endl;


    // 5. Iteration using begin() and end()
    // first = key, second = value
    for (auto it = mp.begin(); it != mp.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }


    // 6. Reverse iteration using rbegin() and rend()
    for (auto it = mp.rbegin(); it != mp.rend(); it++)
    {
        cout << it->first << " " << it->second << endl;
    }


    // 7. find() - returns iterator to the given key
    auto it = mp.find(3);

    if (it != mp.end())
    {
        cout << "Found: " << it->first << " "
             << it->second << endl;
    }
    else
    {
        cout << "Not Found" << endl;
    }


    // 8. count() - returns 1 if key exists, otherwise 0
    cout << "Count: " << mp.count(2) << endl;


    // 9. erase(key) - removes key-value pair using key
    mp.erase(1);


    // 10. erase(iterator) - removes pair using iterator
    auto it1 = mp.find(2);

    if (it1 != mp.end())
    {
        mp.erase(it1);
    }


    // 11. erase(start, end) - removes elements in iterator range
    // End iterator is excluded
    auto it2 = mp.find(3);
    auto it3 = mp.find(5);

    mp.erase(it2, it3);


    // 12. lower_bound() - first key >= given key
    auto lb = mp.lower_bound(4);

    if (lb != mp.end())
    {
        cout << "Lower Bound: " << lb->first << endl;
    }
    else
    {
        cout << "Lower Bound: Not Found" << endl;
    }


    // 13. upper_bound() - first key > given key
    auto ub = mp.upper_bound(4);

    if (ub != mp.end())
    {
        cout << "Upper Bound: " << ub->first << endl;
    }
    else
    {
        cout << "Upper Bound: Not Found" << endl;
    }


    // 14. size() - returns number of key-value pairs
    cout << "Size: " << mp.size() << endl;


    // 15. empty() - checks whether map is empty
    cout << "Empty: " << mp.empty() << endl;


    // 16. clear() - removes all key-value pairs
    // mp.clear();


    // 17. swap() - swaps two maps
    map<int, string> mp2 = {
        {10, "Dog"},
        {20, "Cat"}
    };

    mp.swap(mp2);


    return 0;
}

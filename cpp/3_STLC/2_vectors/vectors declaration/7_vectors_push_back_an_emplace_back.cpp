#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v;
    int n;

    cout << "Enter the size: ";
    cin >> n;

    // Taking input in vector
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter the element: ";
        cin >> a;

        v.push_back(a);
        // or
        // v.emplace_back(a);
        // insertion from back
    }

    vector<int> vec = {10, 20, 30};

    vec.pop_back(); // this will always remove one element from the last

    cout << vec[1]<<endl;

    // this will erase the element at position 2 which is 1th index
    vec.erase(vec.begin() + 1);

    cout<<vec[1]<<endl;

    //   Insertion – Adding elements to a vector.
    // - push_back() – Adds an element at the end.
    // - emplace_back() – Constructs an element at the end.

    // Deletion – Removing elements from a vector.
    // - pop_back() – Removes the last element.
    // - erase() – Removes an element from a specified position.



    
    //     `vec.erase()` is used to delete an element from a vector.

    // It requires an iterator specifying which element to delete.

    // ### 1. Delete a specific element

    // ```
    // vector<int> vec = {10, 20, 30, 40};

    // vec.erase(vec.begin() + 1);
    // ```

    // Output:

    // ```
    // 10 30 40
    // ```

    // Here:

    // - `vec.begin()` → Points to the first element (index 0).
    // - `vec.begin() + 1` → Points to the second element (index 1).
    // - `erase()` → Deletes that element (20).

    // ### 2. Delete multiple elements

    // ``` vec.erase(vec.begin() + 1, vec.begin() + 3);

    // This deletes elements from index 1 up to, but not including, index 3.

    // Remember: `erase()` uses iterators, not direct indexes.

    return 0;
}
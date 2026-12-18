#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50};

    // method 1 to print the vectors using for loop
    cout << "Method 1 using normal for loop an vector iterator syntax ";
    for (vector<int>::iterator it = v.begin(); it < v.end(); it++)
    {
        // *(it) means accessing the value stored at the address (or location) pointed to by the iterator it.
        // - it → Points to an element's location.
        // - *it → Gives the element's value.
        cout << *(it) << " ";
    }

    // method 2
    cout << endl;
    cout << "Method 2 using auto keyword ";
    for (auto it = v.begin(); it < v.end(); it++)
    {
        cout << *(it) << " ";
    }


    // method 3
    cout<<endl<<" Range based for loop "<<endl;
    vector<int> vec = {10, 20, 30};

    // Range-based for loop
    for (auto it : vec)
    {
        // auto → Automatically detects the data type
        // it → Stores a copy of the current element
        // v → Vector from which elements are accessed
        // Each iteration moves to the next element

        cout << it << " "; // Prints each element one by one


        // for (auto it : v) automatically iterates through all elements of the vector, one by one.

        // You don't need to:
        // - Initialize an index (int i = 0).
        // - Write a condition (i < v.size()).
        // - Increment the index (i++).
        // C++ handles this automatically.

        // if some time you don't know the data type you can directly assing the "auto" this automatically detects the data type
    }

    // Output: 10 20 30

    return 0;
}
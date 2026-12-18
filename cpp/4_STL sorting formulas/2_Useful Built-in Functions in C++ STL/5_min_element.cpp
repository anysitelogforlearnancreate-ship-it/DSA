#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Create an array containing 5 elements
    int a[] = {10, 50, 20, 80, 30};

    // Store the size of the array
    int n = 5;

    // Find the minimum (smallest) element in the array
    int mini = *min_element(a, a+n);

    // Print the minimum element
    cout << mini;

    return 0;
}

/*
    DEFINITION:
    min_element() finds the minimum (smallest) element
    in an array or a given range.

    ARRAY ELEMENTS:
    10, 50, 20, 80, 30

    UNDERSTANDING:

    min_element(a, a+n)

    a     = Starting position of the array.
    a+n   = Position just after the last element.

    min_element() searches for the smallest element.

    IMPORTANT:

    min_element() returns an iterator (position of
    the smallest element), not directly the value.

    That's why we use * (dereference operator).

    *min_element(a, a+n)

    * gets the actual value from that position.

    mini = *min_element(a, a+n);

    The smallest element is 10.

    OUTPUT:
    10
*/
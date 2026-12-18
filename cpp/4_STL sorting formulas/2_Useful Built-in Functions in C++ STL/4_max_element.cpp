#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Create an array containing 5 elements
    int a[] = {10, 50, 20, 80, 30}; 

    // Store the size of the array
    int n = 5;

    // Find the maximum (largest) element in the array
    int maxi = *max_element(a, a+n);

    // Print the maximum element
    cout << maxi;

    return 0;
}

/*
    DEFINITION:
    max_element() finds the maximum (largest) element
    in an array or a given range.

    ARRAY ELEMENTS:
    10, 50, 20, 80, 30

    UNDERSTANDING:

    max_element(a, a+n)

    a     = Starting position of the array.
    a+n   = Position just after the last element.

    max_element() searches for the largest element.

    IMPORTANT:

    max_element() returns an iterator (position of
    the largest element), not directly the value.

    That's why we use * (dereference operator).

    *max_element(a, a+n)

    * gets the actual value from that position.

    maxi = *max_element(a, a+n);

    The largest element is 80.

    OUTPUT:
    80
*/
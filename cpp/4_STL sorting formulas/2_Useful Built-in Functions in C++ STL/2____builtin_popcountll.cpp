#include <bits/stdc++.h>
using namespace std;
int main()
{
    // __builtin_popcountll()
    // This works exactly like __builtin_popcount().

    // The difference is that it is designed for long long numbers (larger integer values).

    // Example:

    long long num = 165786578687;
    int cnt = __builtin_popcountll(num);

    cout << cnt;

    // It counts how many binary 1s are present in that large number.

    // Easy difference:
    // Function	                  Used for
    // __builtin_popcount()	       int
    // __builtin_popcountll()	  long long

    // You don't need to calculate the binary manually. C++ does it for you.
    return 0;
}
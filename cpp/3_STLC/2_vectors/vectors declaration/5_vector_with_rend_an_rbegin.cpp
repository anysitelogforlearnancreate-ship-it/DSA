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
    }

    // rbegin() points to the last element of the vector
    // rend() points to the position before the first element

    cout << "\nPrinting vector in reverse order:" << endl;

    // reverse_iterator is used with rbegin() and rend()
    for (vector<int>::reverse_iterator it = v.rbegin(); it != v.rend(); it++)
    {
        // *it accesses the current element
        cout << *it << endl;
    }

    return 0;
}
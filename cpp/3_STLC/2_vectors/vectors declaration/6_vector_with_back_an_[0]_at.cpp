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

    cout << v[0] << " " << v.at(0);
    // both v[0] an v.at(0) will have same output

    // v[0] → Access without checking.

    // v.at(0) → Access with checking.

    // Checking means verifying whether the index exists within the vector's size before accessing it.

    // Example: If vector size is 3, valid indexes are 0, 1, 2. v.at(5) detects the invalid index and throws an exception.

    // v.back
    cout<<"v.back will give last element"<<v.back();
    

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> st;

    // Ascending: 1 to 5
    // Insert elements from 5 to 1
    for (int i = 5; i >= 1; i--)
    {
        st.push(i);
    }

    cout << "Ascending: ";

    for (; !st.empty(); )
    {
        cout << st.top() << " ";
        st.pop();
    }

    // Descending: 5 to 1
    // Insert elements from 1 to 5
    for (int i = 1; i <= 5; i++)
    {
        st.push(i);
    }

    cout << "\nDescending: ";

    for (; !st.empty(); )
    {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}


// Remember
// Container	Direct {} initialization
// Vector	            Yes
// List	                Yes
// Deque	            Yes
// Stack	            No
// Queue	            No
// Priority Queue	    No
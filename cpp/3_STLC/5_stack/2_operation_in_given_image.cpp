/*
    STACK (LIFO - Last In, First Out)

    Definition:
    A stack is a container in C++ STL that follows the LIFO
    principle, where the element inserted last is removed first.

    Insertion and deletion take place only from the top.
*/

#include <bits/stdc++.h>
using namespace std;

void explainStack()
{
    stack<int> st;

    // push() - Insert element at the top
    st.push(1);        // {1}

    st.push(2);        // {2, 1}
    st.push(3);        // {3, 2, 1}
    st.push(3);        // {3, 3, 2, 1}

    // emplace() - Insert element at the top
    st.emplace(5);     // {5, 3, 3, 2, 1}

    // top() - Access the top element
    cout << st.top();  // prints 5
    // st[2] is invalid in stack

    // pop() - Remove the top element
    st.pop();          // {3, 3, 2, 1}

    // top() - Access current top element
    cout << st.top();  // prints 3

    // size() - Return number of elements
    cout << st.size(); // prints 4

    // empty() - Check whether stack is empty
    cout << st.empty(); // prints 0 (false)

    // swap() - Exchange contents of two stacks
    stack<int> st1, st2;
    st1.swap(st2);
}

int main()
{
    explainStack();

    return 0;
}
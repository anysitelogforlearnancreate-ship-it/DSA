
/*
    STACK (LIFO - Last In, First Out)

    Definition:
    A stack is a container in C++ STL that follows the LIFO
    (Last In, First Out) principle, where the element inserted
    last is removed first.

    Insertion and deletion take place only from the top.
*/

#include <bits/stdc++.h>
using namespace std;

void explainStack()
{
    stack<int> st;

    // push() - Insert element at the top
    st.push(1);       // {1}

    // push() - Insert element at the top
    st.push(2);       // {1, 2}

    // emplace() - Construct element at the top
    st.emplace(3);    // {1, 2, 3}

    // top() - Access the top element
    cout << st.top() << endl;    // 3

    // pop() - Remove the top element
    st.pop();                    // {1, 2}

    // size() - Return number of elements
    cout << st.size() << endl;   // 2

    // empty() - Check whether stack is empty
    cout << st.empty() << endl;  // 0 (false)

    // swap() - Exchange contents of two stacks
    stack<int> st2;
    st2.push(100);
    st.swap(st2);

    cout << st.top() << endl;    // 100
}

int main()
{
    explainStack();

    return 0;
}

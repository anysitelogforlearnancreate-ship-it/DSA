/*
Task 1 – Stack Practice (Beginner)
Topic: stack<int> – STL
Problem Statement
Create a stack<int> and perform the following operations:
1. Create an empty stack st.
2. Insert 10 using push().
3. Insert 20 using push().
4. Insert 30 using push().
5. Insert 40 using emplace().
6. Print the top element using top().
7. Remove the top element using pop().
8. Print the new top element.
9. Print the size of the stack.
10. Check whether the stack is empty using empty().
Expected Output
Top element: 40
Top after pop: 30
Size: 3
Empty: 0


Rules
- Use only the operations you have learned.
- Don't use arrays or vectors.
- Write the complete code inside main().
*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30);
    st.emplace(40); // this will be very top first element in the stack

    // printing the top element
    cout << st.top() << endl;

    // removing the top element
    st.pop();

    // printig the top element after removal of the first element
    cout << st.top() << endl;

    cout << "The size of the stack is : " << st.size() << endl;

    cout << "is the stack empty : " << st.empty();

    // 0 → Stack is not empty(contains elements)

    // 1 → Stack is empty(contains no elements)
    return 0;
}
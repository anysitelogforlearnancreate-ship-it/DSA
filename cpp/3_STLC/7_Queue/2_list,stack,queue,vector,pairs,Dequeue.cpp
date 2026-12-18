
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // 1. STACK
    // Stack follows LIFO (Last In, First Out).
    // {} creates an empty stack.
    stack<int> st{};

    // Inserting elements using push()
    st.push(10);
    st.push(20);
    st.push(30);

    // Stack: 10, 20, 30 (Top = 30)


    // 2. QUEUE
    // Queue follows FIFO (First In, First Out).
    // {} creates an empty queue.
    queue<int> q{};

    // Inserting elements using push()
    q.push(10);
    q.push(20);
    q.push(30);

    // Queue: Front = 10, Back = 30


    // 3. VECTOR
    // Vector is a dynamic array.
    // {} initializes vector with elements.
    vector<int> v = {10, 20, 30};


    // 4. LIST
    // List is a doubly linked list.
    // {} initializes list with elements.
    list<int> ls = {10, 20, 30};


    // 5. DEQUE
    // Deque allows insertion and deletion from both ends.
    // {} initializes deque with elements.
    deque<int> dq = {10, 20, 30};


    // 6. PAIR
    // Pair stores two values together.
    // {} initializes first and second.
    pair<int, int> p = {10, 20};


    return 0;
}

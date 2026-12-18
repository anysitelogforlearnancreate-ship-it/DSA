
/*
    PRIORITY QUEUE (MAX HEAP)

    Definition:
    A Priority Queue is a container in C++ STL in which
    elements are arranged according to their priority.
    By default, the largest element has the highest priority
    and is stored at the top.

    Important Properties:
    1. Largest element is always at the top.
    2. Elements are removed according to priority.
    3. Does not support begin() and end() iterators.

    OPERATIONS:
    1. push()     - Insert element
    2. emplace()  - Construct and insert element
    3. top()      - Access highest-priority element
    4. pop()      - Remove highest-priority element
    5. size()     - Return number of elements
    6. empty()    - Check whether queue is empty
    7. swap()     - Exchange two priority queues
*/

#include <bits/stdc++.h>
using namespace std;

void explainPriorityQueue()
{
    priority_queue<int> pq;

    // push() - Insert elements into priority queue
    pq.push(10);
    pq.push(20);
    pq.push(30);

    // emplace() - Construct and insert elements
    pq.emplace(40);
    pq.emplace(50);

    // top() - Access the highest-priority element
    cout << "Top Element: " << pq.top() << endl;

    // size() - Return number of elements
    cout << "Size: " << pq.size() << endl;

    // empty() - Check whether priority queue is empty
    cout << "Empty: " << pq.empty() << endl;

    // Iterating over priority queue
    // while loop runs until priority queue becomes empty
    while (!pq.empty())
    {
        // top() - Access and print the largest element
        cout << pq.top() << " ";

        // pop() - Remove the largest element
        pq.pop();
    }

    cout << endl;

    // swap() - Exchange contents of two priority queues
    priority_queue<int> pq1;
    priority_queue<int> pq2;

    pq1.push(100);
    pq2.push(200);

    pq1.swap(pq2);

    cout << "After Swap: " << pq1.top() << endl;
}

int main()
{
    explainPriorityQueue();

    return 0;
}

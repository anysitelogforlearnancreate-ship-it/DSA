
/*
    PRIORITY QUEUE (MAX HEAP)

    Definition:
    A priority queue is a container in C++ STL in which
    elements are arranged according to their priority.
    The highest-priority element is removed first.

    By default, the largest element has the highest priority.

    ITERATION:
    We cannot directly use begin() and end() in priority_queue.
    We use while loop with top() and pop() to iterate.
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // This is the max heap by default program in priority queue .
    // means it stores or gives largest element in priority queue at top

    // Max Heap in Priority Queue: A Max Heap is a type of priority queue in which the largest element always has the highest priority and is stored at the top. 
    // When an element is removed using pop(), the largest element is removed first.
    priority_queue<int> pq;

    // push() - Insert element into priority queue
    pq.push(56);
    pq.push(4);
    pq.push(6);
    pq.push(106);

    // emplace() - Insert element into priority queue
    pq.emplace(69);

    // top() - Access the highest-priority element
    cout << "Top Element: " << pq.top() << endl;  // 106

    // Iterating over priority queue
    while (!pq.empty())
    {
        // empty() - Check whether priority queue is NOT empty
        // ! means NOT, so loop runs until pq becomes empty

        // top() - Access and print the highest-priority element
        cout << pq.top() << " ";

        // pop() - Remove the highest-priority element
        // After removal, the next highest element becomes the top
        pq.pop();
    }

    // return 0 - Program executed successfully
    return 0;
}

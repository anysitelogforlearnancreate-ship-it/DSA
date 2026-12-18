
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Definition:
    // Queue follows FIFO (First In, First Out).
    // The first inserted element is removed first.

    // Creating an empty queue of integers
    queue<int> q;

    // 1. push() - Inserts an element at the back of the queue
    q.push(10);
    q.push(20);
    q.push(30);

    // 2. emplace() - Constructs and inserts an element at the back
    q.emplace(40);

    // 3. front() - Returns the first element of the queue
    cout << "Front: " << q.front() << endl;

    // 4. back() - Returns the last element of the queue
    cout << "Back: " << q.back() << endl;

    // 5. pop() - Removes the first element from the queue
    q.pop();

    // 6. size() - Returns the number of elements in the queue
    cout << "Size: " << q.size() << endl;

    // 7. empty() - Checks whether the queue is empty
    // Returns 1 if empty, otherwise 0
    cout << "Empty: " << q.empty() << endl;

    // 8. swap() - Swaps the elements of two queues
    queue<int> q2;
    q2.push(100);
    q2.push(200);

    q.swap(q2);




        // Operation	Meaning	                    C++ STL
        // Enqueue	    Insert an element at the    back	push() / emplace()
        // Dequeue	    Remove an element from the  front	pop()

    return 0;
}

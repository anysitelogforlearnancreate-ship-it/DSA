#include <bits/stdc++.h>
using namespace std;
int main()
{
    // This is the min heap program in priority queue .
    // means it stores or gives smallest element in priority queue at top
    
    // Min Heap in Priority Queue: A Min Heap is a type of priority queue in which the smallest element always has the highest priority and is stored at the top. 
    // When an element is removed using pop(), the smallest element is removed first.
    priority_queue<int, vector<int>, greater<int>> pq;
    pq.emplace(10);
    pq.emplace(20);
    pq.emplace(30);
    pq.emplace(25);

    while (!pq.empty())
    {
        cout << pq.top() << " ";

        pq.pop();
    }
    // Vector, List, Deque → Iterators(begin, end).

    // Stack,Queue, Priority Queue → Access and remove(top / front, pop).return 0;
}
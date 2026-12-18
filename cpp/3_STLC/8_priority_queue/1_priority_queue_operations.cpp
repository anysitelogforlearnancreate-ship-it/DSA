// - Priority Queue → Highest-priority element comes out first.
// Priority Queue : A priority queue is a container in C++ STL in which elements are arranged
// according to their priority.The element with the highest priority is removed first,
//  regardless of the order in which it was inserted.
// In C++ STL:
// - Max Heap (default): Largest element comes out first.
// - Min Heap: Smallest element comes out first.
#include <bits/stdc++.h>
using namespace std;
int main()
{

    priority_queue<string> pq_of_string;
    priority_queue<int> pq_of_int;

    pq_of_int.push(5);
    pq_of_int.push(2);
    pq_of_int.push(8);
    pq_of_int.push(10);

    cout << pq_of_int.top() << endl; // this will print the 10;

    pq_of_int.pop(); // this will pop always higher elment by defaut that is 10 an guess which element will be the next top

    cout << pq_of_int.top();

    return 0;
}
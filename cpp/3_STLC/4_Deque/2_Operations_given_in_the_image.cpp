// Deque (Double Ended Queue)
// Insertion and deletion are possible from both front and back.

#include <bits/stdc++.h>
using namespace std;

void explainDeque()
{
    deque<int> dq;

    // push_back() - Insert element at back
    dq.push_back(1);        // {1}

    // emplace_back() - Insert element at back
    dq.emplace_back(2);     // {1, 2}

    // push_front() - Insert element at front
    dq.push_front(4);       // {4, 1, 2}

    // emplace_front() - Insert element at front
    dq.emplace_front(3);   // {3, 4, 1, 2}

    // pop_back() - Remove last element
    dq.pop_back();          // {3, 4, 1}

    // pop_front() - Remove first element
    dq.pop_front();         // {4, 1}

    // back() - Access last element
    dq.back();              // 1

    // front() - Access first element
    dq.front();              // 4

    // Remaining functions same as vector
    // begin(), end(), rbegin(), rend(),
    // clear(), insert(), size(), swap()


}

int main()
{
    explainDeque();

    return 0;
}
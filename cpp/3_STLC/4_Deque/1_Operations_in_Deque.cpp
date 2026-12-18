
/*
    DEQUE (Double Ended Queue)

    Definition:
    Deque is a container in C++ STL that allows insertion
    and deletion of elements from both front and back.
    It also supports random access using indexes.
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Declaration of deque
    deque<int> dq;

    // Initialization of deque
    deque<int> dq1 = {10, 20, 30, 40};

    // push_back() - Insert element at the back
    dq1.push_back(50);

    // push_front() - Insert element at the front
    dq1.push_front(5);

    // emplace_back() - Construct element at the back
    dq1.emplace_back(60);

    // emplace_front() - Construct element at the front
    dq1.emplace_front(1);

    // pop_back() - Remove last element
    dq1.pop_back();

    // pop_front() - Remove first element
    dq1.pop_front();

    // front() - Access first element
    cout << "Front: " << dq1.front() << endl;

    // back() - Access last element
    cout << "Back: " << dq1.back() << endl;

    // at() - Access element with bounds checking
    cout << "At index 1: " << dq1.at(1) << endl;

    // [] - Access element using index
    cout << "Index 2: " << dq1[2] << endl;

    // size() - Get number of elements
    cout << "Size: " << dq1.size() << endl;

    // empty() - Check whether deque is empty
    cout << "Empty: " << dq1.empty() << endl;

    // begin() and end() - Forward iterator
    for (deque<int>::iterator it = dq1.begin(); it != dq1.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // rbegin() and rend() - Reverse iterator
    for (deque<int>::reverse_iterator it = dq1.rbegin(); it != dq1.rend(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // insert() - Insert element at a particular position
    dq1.insert(dq1.begin() + 1, 100);

    // erase() - Delete element at a particular position
    dq1.erase(dq1.begin() + 1);

    // swap() - Exchange contents of two deques
    deque<int> dq2 = {100, 200};
    dq1.swap(dq2);

    // clear() - Remove all elements
    dq1.clear();

    return 0;
}

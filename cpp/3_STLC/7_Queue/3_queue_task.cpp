
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Task 2 - Queue Practice
    // Topic: queue<int> - STL

    // Problem Statement:
    // Create an empty queue q.
    queue<int> qu;


    // 1. Insert 5 using push().
    qu.push(5); // 1st element


    // 2. Insert 10 using push().
    qu.push(10); // 2nd element


    // 3. Insert 15 using emplace().
    qu.emplace(15); // 3rd element (last element)


    // 4. Print the front element using front().
    cout << qu.front() << endl;
    // This will print the 1st element: 5


    // 5. Print the back element using back().
    cout << qu.back() << endl;
    // This will print the last element: 15


    // 6. Add 5 to the back element using qu.back() += 5.
    qu.back() += 5;
    // This adds 5 to the last element and replaces its value.


    // 7. Print the updated back element.
    cout << qu.back() << endl;
    // Output: 20


    // 8. Remove the front element using pop().
    qu.pop();
    // Removes the first element: 5


    // 9. Print the new front element.
    cout << qu.front() << endl;
    // Output: 10


    // 10. Print the size of the queue using size().
    cout << "The size of queue is : " << qu.size() << endl;


    // 11. Check whether the queue is empty using empty().
    // Returns 0 if not empty and 1 if empty.

    if (qu.empty() == 0)
    {
        cout << "The queue is not empty that is " << qu.empty();
    }
    else
    {
        cout << "The queue is empty that is " << qu.empty();
    }

    return 0;
}

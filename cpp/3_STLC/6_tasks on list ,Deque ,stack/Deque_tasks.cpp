#include <bits/stdc++.h>
using namespace std;
/*
Task 2 – Deque
Now try this yourself.

Problem Statement:

Create a deque<int> and perform the following:
1. Insert 10 using push_back().
2. Insert 20 using emplace_back().
3. Insert 5 using push_front().
4. Insert 1 using emplace_front().
5. Remove the last element.
6. Remove the first element.
7. Display all remaining elements.
8. Display the front and back elements.
Expected Output:
Remaining Elements: 5 10
Front: 5
Back: 10
*/
int main()
{

    deque<int> De;

    De.push_back(10);

    De.emplace_back(20);

    De.push_front(5);

    De.emplace_front(1);

    De.pop_front();

    De.pop_back();

    cout << De.front() << endl
         << De.back() << endl;
    cout << "Remainig Elements in deque are" << endl;
    for (deque<int>::iterator it = De.begin(); it != De.end(); it++)
    {
        cout << *(it) << " " << endl;
    }

    return 0;
}
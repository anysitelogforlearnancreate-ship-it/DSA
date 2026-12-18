#include <bits/stdc++.h>
using namespace std;

int main()
{
    queue<int> q;

    // Ascending: 1 to 5
    // Insert elements from 1 to 5
    for (int i = 1; i <= 5; i++)
    {
        q.push(i);
    }

    cout << "Ascending: ";

    for (; !q.empty(); )
    {
        cout << q.front() << " ";
        q.pop();
    }

    // Descending: 5 to 1
    // Insert elements from 5 to 1
    for (int i = 5; i >= 1; i--)
    {
        q.push(i);
    }

    cout << "\nDescending: ";

    for (; !q.empty(); )
    {
        cout << q.front() << " ";
        q.pop();
    }

    // for (auto it =q.front(); it !=q.back(); it++)
    // {
    //    cout<<(it);
    // } just tried to iterate it 
    

    return 0;
}
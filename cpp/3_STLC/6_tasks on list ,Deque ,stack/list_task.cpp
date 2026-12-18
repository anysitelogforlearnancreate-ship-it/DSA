/*
## Task 1: List – Student Numbers

Concepts: `push_back()`, `push_front()`, `emplace_back()`, `pop_back()`, `pop_front()`

Easy

Problem Statement:

Create a `list<int>` and perform the following operations:

1. Insert `10` at the back using `push_back()`.
2. Insert `20` at the back using `emplace_back()`.
3. Insert `5` at the front using `push_front()`.
4. Insert `1` at the front using `emplace_front()`.
5. Remove the last element using `pop_back()`.
6. Remove the first element using `pop_front()`.
7. Print all remaining elements.

Expected Output:

```
5 10
```

*/

# include <bits/stdc++.h>
using namespace std;


int main()
{
    list<int> ls;

    ls.push_back(10); 
    cout<<ls.front()<<endl;// op-- 10
    
    ls.emplace_back(20);
    
    ls.push_front(5);
    cout<<ls.front()<<endl; // op--5

    ls.emplace_front(1);
    cout<<ls.front()<<endl; // op--1

    ls.pop_back();
   

    ls.pop_front();


    cout<<"Remaining Elements are"<<endl;
    for (auto it = ls.begin(); it !=ls.end(); it++)
    {
        cout<<*(it)<<" ";
    }
    
    

    return 0;
}
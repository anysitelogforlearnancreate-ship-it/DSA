/*
Task 1: Declare a Pair
Goal: Practise declaring a pair and accessing its values.
Problem statement:
Create a pair that stores an integer and a character.
- Store 10 as the first value.
- Store 'A' as the second value.
- Print both values.
Expected output:
10
A
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{

    pair<int, string> p;
    // taking user input for the paris
    cin >> p.first >> p.second;
    //  printing the user enterd inputs
    cout << p.first << endl
         << p.second;

    return 0;
}
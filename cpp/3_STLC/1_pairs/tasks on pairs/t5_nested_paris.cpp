/*
🟢 Task 5 — Nested Pair

Create this nested pair:

pair<int, pair<int, int>> p = {5, {10, 15}};

Print only 15.

Expected output:

15

Hint: Use .second twice.
*/

# include <iostream>
# include <utility>
using namespace std;
int main(){
    // nested paris
    pair<int,pair<int,int>> p = {5,{10,15}};

    // accessing 15
    cout<<p.second.second;
    return 0 ;
}

// If you want to store 4 values using nested pairs, you can do:

// pair<pair<int,int>, pair<int,int>> p = {{3,67}, {10,15}};
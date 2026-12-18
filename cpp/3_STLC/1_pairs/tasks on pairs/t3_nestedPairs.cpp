// 🟢 Task 3 — Nested Pair

// Create this pair:

// pair<int, pair<int, int>> p = {10, {20, 30}};

// Print all three values:

// 10 20 30

// Hint:

// p.first
// p.second.first
// p.second.second

# include <iostream>
# include <utility>
using namespace std ;


int main(){
    // nested paris
    pair<int,pair<int,int>> p = {10,{20,30}};

    // printing the nested paris
    cout<<p.first<<" "<<p.second.first<<" "<<p.second.second;
    return 0 ;
}
// ### 🟢 Task 1: Basic Pair

// Create a `pair` to store **10 and 20**, then print both values.

// **Output:**

// ```text
// 10 20
// ```

// Use only `pair`, `.first`, and `.second`.
# include <iostream>
# include <utility>
using namespace std;



int main(){
    
    // pair declared
    pair<int,int> p = {10,20};

    // printing paris
    cout<<p.first<<" "<<p.second;
    return 0 ;
}

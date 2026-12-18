/*🟢 Task 2 — Different Data Types

Create a pair that stores:

101
"Rahul"

Then print both values.

Expected output:

101 Rahul

Use pair and .first / .second.*/
 # include <iostream>
 # include <utility>
 using namespace std;
 int main(){
    pair<int, string> p = {101,"Rahul"};

    cout<<p.first<<" "<<p.second;
    return 0 ;
 }

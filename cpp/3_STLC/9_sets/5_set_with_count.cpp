# include<bits/stdc++.h>
using namespace std;

int main(){
    set<int> s = {10,20,30,40,50};
    int _count  = s.count(20);

    cout<<_count; // in set the count represents the 1 an 0 ...
    // if the 10 is present then it will give 1..
    // if the 10 is not present then it will give 0
    return 0 ;
}
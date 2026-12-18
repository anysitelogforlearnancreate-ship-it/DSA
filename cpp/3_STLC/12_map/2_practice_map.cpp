#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<int, string> KV;

    KV.insert({1, "A"});
    KV.insert({2, "B"});
    KV.insert({3, "C"});
    KV.insert({4, "D"});
    KV.insert({5, "E"});

    // cout<<KV[5]<<endl;

    //   printing the map / dictionary elements using iterator
    for (map<int, string>::iterator it = KV.begin(); it != KV.end(); it++)
    {
        cout << it->first << " " << it->second << endl;
        //          key                 value
    }




    return 0;
}
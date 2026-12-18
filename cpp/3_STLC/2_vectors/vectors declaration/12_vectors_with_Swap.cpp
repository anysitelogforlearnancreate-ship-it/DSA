// swap() means exchanging the values of two variables or two elements.
# include <bits/stdc++.h>
using namespace std;

int main(){
    // vector elements number 1
    vector<int> v1 = {10,20};

    // vector elements number 2
    vector<int>v2= {30,40};

    v1.swap(v2);

    for (auto it = v1.begin(); it<v1.end(); it++)
    {
        cout<<*(it)<<" ";
    }
    
    for (auto it = v2.begin(); it<v2.end(); it++)
    {
        cout<<*(it)<<" ";
    }
    



    return 0 ;
}
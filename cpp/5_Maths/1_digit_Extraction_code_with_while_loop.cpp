// main concept for digit extraction ratta this  or 
// Always use an integer variable (int or long long) when extracting digits using % 10 and / 10.
# include <bits/stdc++.h>

using namespace std;
int main(){
    int n = 12345;

    while (n>0)
    {
        int digit = n % 10;
        cout<<digit<<" ";
        n = n / 10;
    }

    // cout<<n/10; // try this
    
    return 0;
}
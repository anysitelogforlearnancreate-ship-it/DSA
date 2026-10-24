/*

931. Pattern 16
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

A

BB

CCC

DDDD

EEEEE

Print the pattern in the function given to you.
*/
# include <bits/stdc++.h>
using namespace std;
void pattern16(int n){
    for (int i = 1; i <=n; i++)
    {
        for (int j = 1; j<=i ; j++)
        {
            cout<<char(64+i);
        }
        cout<<endl;
        
    }
    

}
int main(){
    int n;
    cout<<"Enter the number : "<<endl;
    cin>>n;
    pattern16(n);

    return 0 ;
}
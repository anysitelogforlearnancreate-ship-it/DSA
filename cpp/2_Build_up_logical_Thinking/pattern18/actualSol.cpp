/*942. Pattern 18
Given an integer n. You need to recreate the pattern given below for any value of N. Let's say for N = 5, the pattern should look like as below:

E 

D E 

C D E 

B C D E 

A B C D E

Print the pattern in the function given to you.*/
# include <bits/stdc++.h>
using namespace std;
void pattern18(int n){

    for (char i = 0; i<n;i++)
    {
        
        
        for (char ch = 'E' - i ; ch <='E'; ch++)
        {

            cout<<ch;
            
        }

        cout<<endl;
        
        
    }
    


}
int main(){
    int n;
    cout<<"Enter the number : "<<endl;
    cin>>n;
    pattern18(n);

    return 0;
}
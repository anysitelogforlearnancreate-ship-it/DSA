/*
🟢 Task 4 — Array of Pairs

Given:

pair<int, int> arr[] = {
    {10, 20},
    {30, 40},
    {50, 60}
};

Print the first value of the second pair.

Expected output:

30
*/

# include <iostream>
# include<utility>
using namespace std;

int main(){
     pair<int , int> arr[] = {{10,20}, // index 0
                             {30,40},  // index 1
                             {50,60}}; // index 2

    // question is print the 1st value of 2nd pair
    cout<<"The first value of second pair  is : "<<arr[1].first;
    return 0;
}
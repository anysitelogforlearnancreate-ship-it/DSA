/*
Task 2: Vector of integers
Create a vector containing 5, 10, 15, 20.
Your program should:
1. Declare the vector.
2. Print the first element.
3. Print the last element.
Expected output:
5
20

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Creating a vector with 4 elements
    vector<int> v(4);

    // Taking input
    cin >> v[0] >> v[1] >> v[2] >> v[3];

    // Printing elements
    cout << v[0] << v[1] << v[2] << v[3];

    return 0;
}

*/  
// my tried
#include <bits/stdc++.h>
using namespace std;
int main()
{

   vector<int> v(4);
   cin>>v[0]>>v[1]>>v[2]>>v[3];
   cout<<v[0]<<v[1]<<v[2]<<v[3];
    return 0;
}


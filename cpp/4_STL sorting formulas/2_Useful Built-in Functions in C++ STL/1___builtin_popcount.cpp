#include <bits/stdc++.h>
using namespace std;
int main()
{
    // __builtin_popcount()
    // Meaning: It counts how many 1s are present in the binary representation of a number.
    // __builtin_popcount(num) counts the number of set bits (1s).

    // for 7 how will be the binary number
    // decimal       64  32  16  8  4  2  1

    // binary of 7   0   0   0   0  1  1  1

    // Decimal	     Binary
    //             8  4  2  1
    // 1	          0  0  1
    // 2	          0  1  0
    // 3	          0  1  1
    // 4	          1  0  0
    // 5	          1  0  1
    // 6	          1  1  0
    // 7	          1  1  1

    int num;
    cout<<"Enter the number : "<<endl;
    cin>>num;
    int cnt = __builtin_popcount(num);

    cout << "There are "<<cnt<<" one's in binary of "<<num;

    return 0;
}
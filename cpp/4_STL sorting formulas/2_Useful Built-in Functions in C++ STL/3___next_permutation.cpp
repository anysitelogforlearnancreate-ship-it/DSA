# include <bits/stdc++.h>
using namespace std;
int main(){
    // next_permutation()
// This is an interesting one. Let's understand it slowly.

// Meaning: It changes the arrangement of elements into the next possible arrangement.

// Suppose:
// string s = "123";


// How many different arrangements can we make?
// Permutations of 123
// 123
//  1

// 132
//  2

// 213
//  3

// 231
//  4

// 312
//  5

// 321
//  6


// There are 6 possible arrangements.

// Now look at your code:
string s = "123";
cout<<"This are the all the possible combinations of " <<s<<endl;
do
{
    cout << s << endl;

}
while(next_permutation(s.begin(), s.end()));


// Let's understand line by line.

// Step 1:
// string s = "123";


// We create a string containing 123.

// Step 2:
// do
// {
//     cout << s << endl;
// }


// Prints the current arrangement.

// First output: 123

// Step 3:
// next_permutation(s.begin(), s.end())


// This changes the string into its next arrangement.

// For example:
// - 123 becomes 132
// - 132 becomes 213
// - 213 becomes 231
// - 231 becomes 312
// - 312 becomes 321
// Step 4:

// When there is no next arrangement, the function returns false, and the loop stops.
// Complete output
// 123
// 132
// 213
// 231
// 312
// 321


// Important: Why are we using do-while?

// Because do-while executes the code at least once before checking the condition.

// Here, we want to print the original arrangement first.
    return 0;
}
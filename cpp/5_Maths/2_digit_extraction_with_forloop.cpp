#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n = 12345;

    for (int i = n;               i > 0;      i = i / 10)
    {
        // for (int i=0           i<n         i++)
        // for (initialization;   condition;   update)
        {

            // Statements
        }

        int digit = i % 10;

        cout << digit << " ";
    }

    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main() {

/*
==================================================
              FOR LOOP IN C++
==================================================

The syntax of a for loop is always the same
in C++. Only the initialization, condition,
and update change depending on the problem.


==================================================
            1. GENERAL SYNTAX OF FOR LOOP
==================================================

for(initialization; condition; update) {

    // Statements
}

There are three parts:

1. Initialization:
   Where the loop starts.

2. Condition:
   How long the loop continues.

3. Update:
   How the variable changes after each iteration.


==================================================
            2. DIFFERENT TYPES OF FOR LOOPS
==================================================


A. INCREMENT (i++)

for(int i = 1; i <= 5; i++) {

    cout << i << " ";
}

Output:
1 2 3 4 5

Explanation:
i++ increases the value of i by 1.


--------------------------------------------------


B. DECREMENT (i--)

for(int i = 5; i >= 1; i--) {

    cout << i << " ";
}

Output:
5 4 3 2 1

Explanation:
i-- decreases the value of i by 1.


--------------------------------------------------


C. INCREMENT BY 2 (i += 2)

for(int i = 2; i <= 10; i += 2) {

    cout << i << " ";
}

Output:
2 4 6 8 10

Explanation:
i += 2 increases the value of i by 2.


--------------------------------------------------


D. DIGIT EXTRACTION (i = i / 10)

int n = 12345;

for(int i = n; i > 0; i = i / 10) {

    int digit = i % 10;

    cout << digit << " ";
}

Output:
5 4 3 2 1

Explanation:
i = i / 10 removes the last digit.


==================================================
                3. COMPARISON
==================================================

Loop Type       Initialization   Condition   Update

Increment       int i = 1        i <= 5      i++

Decrement       int i = 5        i >= 1      i--

Increment by 2  int i = 2        i <= 10     i += 2

Digit Extraction int i = n       i > 0       i = i / 10


==================================================
            4. IMPORTANT CONCEPT
==================================================

i++       -> Increase by 1.

i--       -> Decrease by 1.

i += 2    -> Increase by 2.

i = i / 10 -> Remove the last digit.


==================================================
                CONCLUSION
==================================================

The for loop syntax never changes.

You can use any valid update operation depending
on what you want to achieve.

You don't need a separate type of for loop
for digit extraction.

==================================================
*/

//     return 0;
// }

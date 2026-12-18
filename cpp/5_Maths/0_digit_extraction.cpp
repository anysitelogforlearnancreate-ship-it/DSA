
#include <bits/stdc++.h>
using namespace std;

int main() {

    /*
    ==================================================
                    DIGIT EXTRACTION
    ==================================================

    Definition:
    Digit Extraction in mathematics means extracting
    (separating) individual digits from a number one
    by one.

    It is one of the most important basic maths
    concepts used in C++ problem-solving.

    Example:

    int n = 12345;

    Extracted digits:

    5 -> 4 -> 3 -> 2 -> 1


    We generally use two operators:

    1. % (Modulus)
       - Extracts the last digit.

    2. / (Integer Division)
       - Removes the last digit.


    ==================================================
              1. HOW DIGIT EXTRACTION WORKS
    ==================================================

    Suppose:

    int n = 1234;

    Step-by-step digit extraction:

    Operation       Result       Meaning

    1234 % 10          4         Extract last digit
    1234 / 10        123         Remove last digit

    123 % 10           3         Extract last digit
    123 / 10          12         Remove last digit

    12 % 10            2         Extract last digit
    12 / 10            1         Remove last digit

    1 % 10             1         Extract last digit
    1 / 10             0         Remove last digit

    Final extracted digits: 4, 3, 2, 1


    ==================================================
              2. C++ CODE FOR DIGIT EXTRACTION
    ==================================================

    Problem:
    Extract and print all digits of a number.

    Expected Output:

    4
    3
    2
    1

    */

    int n = 1234;

    while(n > 0) {

        // Extract the last digit
        int digit = n % 10;

        // Print the extracted digit
        cout << digit << endl;

        // Remove the last digit
        n = n / 10;
    }


    /*
    ==================================================
             3. IMPORTANT FORMULAS TO REMEMBER
    ==================================================

    1. Extract last digit:
       n % 10

       Purpose: Get the last digit.


    2. Remove last digit:
       n / 10

       Purpose: Remove the last digit.


    3. Count digits:
       Repeated / 10

       Purpose: Count total digits.


    4. Reverse number:
       reverse = reverse * 10 + digit

       Purpose: Reverse the digits.


    5. Sum of digits:
       sum = sum + digit

       Purpose: Calculate the sum of digits.


    ==================================================
           4. BASIC MATHS PROBLEMS TO PRACTISE
    ==================================================

    1. Extract and print all digits of a number.

    2. Count the number of digits.

    3. Find the sum of all digits.

    4. Find the product of all digits.

    5. Reverse a number.

    6. Check whether a number is palindrome.

    7. Check whether a number is Armstrong.

    8. Find the frequency of a particular digit.


    ==================================================
                  5. TEST YOUR UNDERSTANDING
    ==================================================

    Question:

    If int n = 5678;

    What will n % 10 return?

    Options:

    A. 5
    B. 8
    C. 567
    D. 7

    Correct Answer: B. 8

    Explanation:
    % 10 extracts the last digit.

    Therefore:

    5678 % 10 = 8

    ==================================================
    */

    return 0;
}

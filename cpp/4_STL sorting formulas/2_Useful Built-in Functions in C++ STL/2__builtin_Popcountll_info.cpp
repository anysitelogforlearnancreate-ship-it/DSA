// long long num = 165786578687;
// cout << __builtin_popcountll(num);


// Step 1: Understand the binary system
// Every decimal number is converted into binary using powers of 2.

// The place values are:
// 512 256 128 64 32 16 8 4 2 1


// We divide the number by 2 repeatedly and note the remainders.
// Step 2: Convert 165786578687 into binary
// The binary representation is:
// 1001101001001101101101001011111111


// Step 3: Count the number of 1s
// Binary representation
// 1001101001001101101101001011111111
// Total binary digits
// 34

// Number of 1s20


// Therefore:
// __builtin_popcountll(165786578687);


// Output: 20
// Remember
// - Decimal number = Normal number (165786578687).
// - Binary number = Number represented using only 0 and 1.
// - popcount = Counts only the 1s.
// One question for you:

// If the binary number is 101101, how many 1s are present?

// Try answering without using C++.
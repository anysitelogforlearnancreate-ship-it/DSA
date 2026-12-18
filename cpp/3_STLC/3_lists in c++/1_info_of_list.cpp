// # List in C++

// In C++, `list` is an STL (Standard Template Library) container that stores multiple elements like a vector.

// It is available using:

// ```
// #include <bits/stdc++.h>
// using namespace std;
// ```

// ## 1. What is a List?

// A `list` in C++ is a doubly linked list.

// - It stores multiple elements.
// - Elements are not stored in continuous memory locations.
// - You can insert and delete elements easily from the beginning and end.
// - You cannot directly access elements using an index like `v[0]`.

// ## 2. Declaration of List

// ```
// list<int> ls;
// ```

// This creates an empty list of integers.

// ## 3. Basic Example

// ```
// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     list<int> ls;

//     ls.push_back(10);
//     ls.push_back(20);
//     ls.push_back(30);

//     ls.push_front(5);

//     for (auto it : ls)
//     {
//         cout << it << " ";
//     }

//     return 0;
// }
// ```

// Output:

// ```
// 5 10 20 30
// ```

// ## 4. Important List Functions

// | Function       | Meaning                     |
// | -------------- | --------------------------- |
// | `push_back()`  | Insert at the end           |
// | `push_front()` | Insert at the beginning     |
// | `pop_back()`   | Delete the last element     |
// | `pop_front()`  | Delete the first element    |
// | `front()`      | Access the first element    |
// | `back()`       | Access the last element     |
// | `size()`       | Number of elements          |
// | `clear()`      | Remove all elements         |
// | `empty()`      | Check whether list is empty |
// | `erase()`      | Delete elements             |
// | `insert()`     | Insert elements             |

// ## 5. Difference Between Vector and List

// | Vector                           | List                                  |
// | -------------------------------- | ------------------------------------- |
// | Continuous memory                | Non-continuous memory                 |
// | Supports `v[0]`                  | Does not support `ls[0]`              |
// | Insertion at beginning is costly | Insertion at beginning is easy        |
// | Uses `push_back()`               | Uses `push_back()` and `push_front()` |
// | Uses iterators                   | Uses iterators                        |

// Remember: `list` is useful when you frequently insert or delete elements from the beginning or middle of a container.

// If you want, I can teach you List in C++ step-by-step like you learned Vectors, starting with `push_back()`, `push_front()`, and basic printing.
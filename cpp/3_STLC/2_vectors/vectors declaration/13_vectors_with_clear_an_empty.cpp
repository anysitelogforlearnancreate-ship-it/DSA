// clear() in vectors removes all elements from the vector.

#include <bits/stdc++.h>
using namespace std;

int main()
{

    vector<int> v1 = {10, 20};

    v1.clear();

    for (auto it = v1.begin(); it < v1.end(); it++)
    {
        cout << *(it) << " ";
    }
    cout << v1.empty();

    return 0;

    /*
    Your code is correct. Let's understand its output.

### Output

```
1
```

### Explanation

1. `vector<int> v1 = {10, 20};` → Vector contains `10, 20`.
2. `v1.clear();` → Removes all elements.
3. Iterator loop → Does not execute because the vector is empty.
4. `cout << v1.empty();` → Prints `1`.

### Important: `empty()`

| Return value | Meaning                     |
| ------------ | --------------------------- |
| `1`          | Vector is empty (True)      |
| `0`          | Vector is not empty (False) |

Remember:

- `clear()` → Removes all elements.
- `empty()` → Checks whether the vector is empty.
- `empty()` does not remove elements.

If you want, I can explain `empty()` with a beginner-friendly example of both `0` and `1`.
    */
}
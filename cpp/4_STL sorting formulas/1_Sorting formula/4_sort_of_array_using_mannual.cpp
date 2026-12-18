#include <bits/stdc++.h>
using namespace std;

int main()
{

    int arr[] = {3, 1, 5, 8, 7};
    //   index   0  1  2  3  4--->5(index 5 is not included in this example)
    // Partial sorting: Sorts elements from the given starting index
    // up to the position just before the ending index.
    // The ending position is excluded.
    sort(arr + 1, arr + 5);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }


    

    return 0;
}
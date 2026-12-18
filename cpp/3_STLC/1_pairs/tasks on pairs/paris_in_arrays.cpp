#include <bits/stdc++.h>
using namespace std;
int main()
{

    pair<int, int> arr[5];

    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i].first >> arr[i].second;
    }

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i].first << " " << arr[i].second << endl;
    }

    cout << arr[1].first;
    //     index              0                1                2                3              4
    // if the input       1       2,      3         4,      5        6,       7      8 ,      9    10
    // position in paris-first , second -first , second - first , second - first , second - first , second
    // the output will be "3"

    return 0;
}
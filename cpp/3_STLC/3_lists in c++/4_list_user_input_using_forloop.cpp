#include <bits/stdc++.h>
using namespace std;

int main()
{

    list<string> str_list;

    int n;
    cout << "Enter the limit : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        string a;
        cin >> a;
        str_list.push_front(a);
    }
    for (auto it = str_list.begin(); it != str_list.end(); it++)
    {
        cout << *(it) << " ";
    }

    return 0;
}
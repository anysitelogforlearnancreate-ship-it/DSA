#include <bits/stdc++.h>
using namespace std;
int main()
{

    vector<int> v;
    int n = 5;
    for (int i = 0; i < 3; i++)
    {
        int a;
        cin>>a;
        v.emplace_back(a);
    }

    vector<int>::iterator it = v.begin();

    it++;
    cout<<*(it);
    
    it = it + 2;
    cout<<*(it);
    
    return 0;
}

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {10, 20, 30, 40, 50};

    vector<int>::iterator it;

    it = v.begin();

    cout << *it;

    // output will be 10

    return 0;
}
*/
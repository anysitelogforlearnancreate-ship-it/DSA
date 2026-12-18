#include <bits/stdc++.h>
using namespace std;

int main()

{
    // method 1st mannual pair vector
    vector<pair<int, int>> vec_pair;
    vec_pair.emplace_back(1, 2);

    cout << vec_pair[0].first << " " << vec_pair[0].second << endl;

    // method 2nd pair vector
    vector<pair<int, int>> vet_pair;

    for (int i = 0; i < 5; i++)
    {
        int a, b;
        cin >> a >> b;
        vet_pair.emplace_back(a, b);
    }
    for (int i = 0; i < 5; i++)
    {
        cout << vet_pair[i].first << " " << vet_pair[i].second << endl;
    }

    // only one size vector
    vector<int> ve(5);

    for (int i = 0; i < ve.size(); i++)
    {
        cin >> ve[i];
    }
    for (int i = 0; i < ve.size(); i++)
    {
        cout << ve[i] << " ";
    }
    cout << endl;

    // vector with assign the size an the value
    vector<int> vec(5, 10);
    for (int i = 0; i < vec.size(); i++)
    {
        cout << vec[i] << " ";
    }

     cout << endl;


    // copy of the vector "vec" in the vector v1
    vector<int> v1(ve);
    cout << v1[0] << " "
         << v1[1] << " "
         << v1[2] << " "
         << v1[3] << " "
         << v1[4] <<"  ";

        v1.emplace_back(8); // vector will dynamically increase its size to store 8 , no need to assign an size

        cout<<v1[5];
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n;
    cout << "Enter the number : " << endl;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    
    {
        cout << "Enter the number : " << i + 1 << endl;
        cin >> arr[i];
        
        
    }

    // smallest to largest sorting / ascending order in array
    sort(arr, arr + n);

    cout<<"ascending order "<<endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout<<endl;





    // largest to smallest sorting / descending order in array
    sort(arr, arr + n, greater<int>());

    cout<<"descending order "<<endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    


    return 0;
}
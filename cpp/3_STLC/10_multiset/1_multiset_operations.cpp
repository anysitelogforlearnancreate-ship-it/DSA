# include <bits/stdc++.h>
using namespace std;
int main(){
    multiset<int> ms;

    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(3);
    ms.insert(3);
    ms.insert(3);
    int ms_count = ms.count(1); //.. this time the count will give how much time the 1 is present in the multiset not the 1 or 0 presence an non presence
    cout<<ms_count<<endl;

    ms.erase(ms.find(1));//...only a single 1 is erased

    ms.erase(ms.find(1), next(ms.find(1), 2));// deletes starting 1 an till the ending 1 , not deletes ending one
    
    ms.erase(ms.find(1), next(ms.find(3),1));
    
    for (multiset<int>::iterator it = ms.begin(); it !=ms.end(); it++)
    {
       cout<<*it<<" ";
    }
    ms.erase(1);//..this will erase all the occurences of the 1.

    
    return 0;
}
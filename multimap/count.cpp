#include<iostream>
#include<algorithm>
#include<map>
using namespace std;
int main(){
    multimap<int,int>mp;
    mp.insert({10,20});
    mp.insert({5,50});
    mp.insert({10,25});
    cout<<"count of key 10:"<<mp.count(10);
    mp.erase(10);
    cout<<"\ncount of key 10:"<<mp.count(10);
    return 0;
}
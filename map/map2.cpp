#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int,int>m;
    m.insert({10,200});
    cout<<m.size()<<" ";
    cout<<m[20]<<" ";
    cout<<m.size()<<" ";
    return 0;
}
#include<iostream>
#include<climits>
#include<set>
using namespace std;
set<int>s;
void insert(int x){
    s.insert(x);
}
bool search(int x){
    return (s.find(x)!=s.end());

}
void deleteelement(int x){
    s.erase(x);
}
int getceiling(int x){
    auto it=s.lower_bound(x);
    if(it==s.end()){
        return INT_MAX;

    }
      return *it;
}
int getfloor(int x){
    auto it=s.lower_bound(x);
    if(it==s.begin()){
       if(*it==x){
        return x;
       }
       return INT_MIN;
    }
    
    if(it==s.end()||*it!=x){
it--;
return *it;
    }
}
int main(){
insert(10);
insert(20);
insert(15);
insert(5);
insert(25);
cout<<search(15)<<"\n";
deleteelement(15);
cout<<search(15)<<"\n";
cout<<getfloor(5)<<"\n";
cout<<getfloor(5)<<"\n";
cout<<getceiling(6)<<"\n";
cout<<getceiling(25)<<"\n";
cout<<getceiling(100)<<"\n";
cout<<getfloor(1)<<"\n";
return 0;

}
#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int>us;
    us.insert(10);
    us.insert(5);
    us.insert(15);
    us.insert(20);
    for(int x:us){
        cout<<x<<" ";
    }
    return 0;

}
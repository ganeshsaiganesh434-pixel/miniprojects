#include<iostream>
#include<map>
using namespace std;
map<int,string>mp;
void add(int price,string name ){
    mp[price]=name;
    //mp.insert({price,name});
}
string find(int price){
    auto it=mp.find(price);
    return (it!=mp.end())?it->second:"";

}
void printSorted(){
    for(auto &x:mp){
        cout<<x.second<<" "<<x.first<<endl;
    }
}
void printGreaterSorted(int price){
    auto it=mp.upper_bound(price);
    while(it!=mp.end()){
        cout<<it->second<<" "<<it->first<<endl;
        it++;
    }

}

void printSmallerSorted(int price){
    auto it=mp.lower_bound(price);
    for(auto i=mp.begin();i!=it;i++){
        cout<<i->second<<" "<<i->first<<endl;
    }
}


int main(){
        add(10, "ABC");
    add(5, "XYZ");
    add(100, "PQR");
    
    cout << "Find(5): " << find(5) << endl;
    
    cout << "\nSorted Items:\n";
    printSorted();
    
    cout << "\nItems Greater than 7:\n";
    printGreaterSorted(7);
    
    cout << "\nItems Smaller than 20:\n";
    printSmallerSorted(20);
    
    return 0;
}
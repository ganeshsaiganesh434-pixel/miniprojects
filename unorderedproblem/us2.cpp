#include<iostream>
#include<unordered_set>
using namespace std;
bool isPair(int arr[],int n,int sum){
    unordered_set<int>s;
    for(int i=0;i<n;i++){
        if(s.find(sum-arr[i])==s.end()){
            s.insert(arr[i]);
        }
        else{
            return true;
        }
    }
    return false;
}
int main(){
    int arr[] = {3, 2, 8, 15, -8};
    int sum = 17;
    if(isPair(arr, 5, sum))
        cout << "Yes";
    else
        cout << "No";

}
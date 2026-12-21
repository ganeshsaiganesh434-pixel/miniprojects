#include<iostream>
#include<unordered_set>
using namespace std;
void printDistinct(int arr[],int n){
    unordered_set<int>s;
    for(int i=0;i<n;i++){
        if(s.find(arr[i])==s.end()){
            cout<<arr[i]<<" ";
            s.insert(arr[i]);
        }
    }
}
int main(){
     int arr[] = {10, 8, 10, 10, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    printDistinct(arr, n);
    return 0;
}
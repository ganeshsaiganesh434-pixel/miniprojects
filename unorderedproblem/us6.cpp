#include<iostream>
#include<unordered_set>
using namespace std;
int longestConsecutive(int arr[],int n){
    unordered_set<int>s(arr,arr+n);
    int res=0;
    for(int i=0;i<n;i++){
        if(s.find(arr[i]-1)==s.end()){
            int curr=arr[i];
            int count=1;
            while(s.find(curr+1)!=s.end()){
                curr++;
                count++;
            }
res=max(res,count);
        }
    }
    return res;

}
int main(){
     int arr[] = {1, 9, 3, 4, 2, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << longestConsecutive(arr, n);
    return 0;
}
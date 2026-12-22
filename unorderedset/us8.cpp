#include<iostream>
#include<unordered_set>
using namespace std;
void  printRepeating(int arr[],int n){
    for(int i=0;i<n;i++){
        bool flag=false;
        for(int j=0;j<i;j++){
            if(arr[j]==arr[i]){
            flag=true;
            break;
            }
        }
        if(flag==true){
            cout<<arr[i]<<" ";
        }
    }
}
int main(){
      int arr[] = {10, 8, 10, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    printRepeating(arr, n);
    return 0;

}
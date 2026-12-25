#include<iostream>
using namespace std;
bool ispair(int arr[],int n,int sum){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==sum){
                return true;
            }
        }
    }
    return false;
}
int main(){
    int arr[]={3,2,8,15,-8};
    int sum=17;
    if(ispair(arr,5,sum)){
    cout<<"yes";
    }

    else{
        cout<<"No";
    }
}
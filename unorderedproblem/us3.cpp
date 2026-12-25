#include<iostream>
using namespace std;
void intersection(int a[],int m,int b[],int n){
    for(int i=0;i<m;i++){
         bool flag=false;
        for(int j=0;j<n;j++){
            if(a[i]==b[j]){
                flag=true;
            }
        }
        if(flag==true){
            cout<<a[i]<<" ";
        }
    }
}
int main(){
     int a[] = {10, 15, 20, 25, 30, 35};
    int b[] = {30, 5, 15, 80};
    intersection(a, 6, b, 4);
}
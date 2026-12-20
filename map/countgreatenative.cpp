#include<iostream>
using namespace std;
void countGreater(int arr[],int n){
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(j!=i&&arr[i]<arr[j]){
                count++;
            }
        }
        cout<<count<<" ";
    }

}
int main() {
    int arr[] = {10, 5, 8, 20, 30, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    countGreater(arr, n);
    return 0;
}
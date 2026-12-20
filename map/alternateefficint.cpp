#include<iostream>
#include<vector>
#include<map>
using namespace std;
void countGreater(int arr[],int n){

vector<int>temp(arr,arr+n);
sort(temp.begin(),temp.end());
 for (int i = 0; i < n; i++) {
        auto it = upper_bound(temp.begin(), temp.end(), arr[i]);
        int greaterCount = temp.end() - it;
        cout << greaterCount << " ";
}
}
int main() {
    int arr[] = {10, 5, 8, 20, 30, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    countGreater(arr, n);
    return 0;
}

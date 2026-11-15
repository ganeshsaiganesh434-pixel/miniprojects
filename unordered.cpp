#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

bool compare(pair<int, int> p1, pair<int, int> p2) {
    if (p1.second == p2.second)
        return p1.first < p2.first; // If frequency is the same, smaller value first
    return p1.second > p2.second;  // Higher frequency first
}

void printKFrequent(int arr[], int n, int k) {
    unordered_map<int, int> m;
    
    for (int i = 0; i < n; i++)
        m[arr[i]]++;

    vector<pair<int, int>> v(m.begin(), m.end());

    sort(v.begin(), v.end(), compare);

    for (int i = 0; i < k; i++)
        cout << v[i].first << " ";
}

int main() {
    int arr[] = {10, 5, 20, 5, 10, 10, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    printKFrequent(arr, n, k);
    return 0;
}
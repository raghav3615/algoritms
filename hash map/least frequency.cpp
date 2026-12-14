#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {2, 1, 2, 1, 3, 4};

    int n = sizeof(arr) / sizeof(arr[0]);

    unordered_map<int, int> mp;

    // Count frequency
    for (int x : arr) {
        mp[x]++;
    }

    int minFreq = INT_MAX;
    int ans = -1;

    // Find least frequent number
    for (auto x : mp) {
        if (x.second < minFreq) {
            minFreq = x.second;
            ans = x.first;
        }
    }

    cout << "Least frequent number: " << ans << endl;
    cout << "Frequency: " << minFreq << endl;

    return 0;
}
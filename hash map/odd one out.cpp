#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    unordered_map<int, int> mp;

    for (int x : arr) {
        mp[x]++;
    }

    for (auto it : mp) {
        if (it.second % 2 != 0) {
            cout << it.first << endl;
            break;
        }
    }

    return 0;
}
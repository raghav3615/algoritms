
#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {45, 1, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    vector<int> ans(n * 2);

    for (int i = 0; i < n; i++) {
        ans[i] = arr[i];
        ans[i + n] = arr[i];
    }

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}

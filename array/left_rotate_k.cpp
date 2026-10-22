#include <bits/stdc++.h>
using namespace std;

 void arrayFunction(vector<int>& nums, int k) {
    k = k%nums.size();
    reverse(nums.begin() , nums.begin()+k);
    reverse(nums.begin()+k, nums.end());
    reverse(nums.begin(), nums.end());
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int k;
    cin >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    arrayFunction(arr, k);
    for(auto x : arr)
    cout << x << " ";

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int arrayFunction(vector<int>& nums, int target) {
    for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]==target)
            return i;
        }
        return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int t;
    cin >> t;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = arrayFunction(arr, t);
    cout << result << '\n';

    return 0;
}
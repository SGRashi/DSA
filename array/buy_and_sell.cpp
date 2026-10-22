#include <bits/stdc++.h>
using namespace std;

int arrayFunction(vector<int>& nums) {
    int profit = 0;
    int mini = nums[0];
    for(int i=1; i<nums.size(); i++)
    {
        int cost = nums[i]-mini;
        profit = max(profit, cost);

        mini = min(mini, nums[i]);
    }
    return profit;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = arrayFunction(arr);
    cout << result << '\n';

    return 0;
}
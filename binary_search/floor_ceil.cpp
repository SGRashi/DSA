#include <bits/stdc++.h>
using namespace std;

int Floor(vector<int>& nums, int t) {
    int low = 0;
    int high = nums.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] <= t)
        low = mid + 1;
        else
            high = mid - 1;
    }
    if(high<nums.size())
    return nums[high];
    else
    return -1;
}
int Ceil(vector<int>& nums, int t) {
    int low = 0;
    int high = nums.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] >= t)
        high = mid - 1;
        else
            low = mid + 1;
    }
    if(low>=0)
    return nums[low];
    else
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

    int floor = Floor(arr, t);
    int ceil = Ceil(arr, t);
    cout << floor << " " << ceil << '\n';

    return 0;
}
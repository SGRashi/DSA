#include <bits/stdc++.h>
using namespace std;

int BinarySearch(vector<int>& nums, int t) {
    int low = 0;
    int high = nums.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] >= t)
            high = mid -1;
        else
            low = mid +1;
    }
    int start = low;
    low = 0;
    high = nums.size() - 1;
     while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] > t)
            high = mid -1;
        else
            low = mid +1;
    }
    int end = low - 1;
    if(end<low)
    {
        return 0;
    }

    return end - low +1;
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

    int result = BinarySearch(arr, t);
    cout << result << '\n';

    return 0;
}
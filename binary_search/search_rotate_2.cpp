#include <bits/stdc++.h>
using namespace std;
bool BinarySearch(vector<int>& nums, int t) {
    int low = 0;
    int high = nums.size() - 1;

    while (low <= high) {
        int mid = low + (high - low)/2;

        if(nums[mid] == t)
        return true;

        if(nums[low]==nums[mid] && nums[mid]==nums[high])
        {
            low++;
            high--;
            continue;
        }

        if(nums[low]<=nums[mid])
        {
            if(nums[low]<=t && nums[mid]>t)
            high = mid - 1;
            else
            low = mid + 1;
        }
        else
        {
            if(nums[mid]<t && nums[high]>=t)
            low = mid + 1;
            else
            high = mid - 1;
        }
    }
    return false;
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

    if(BinarySearch(arr, t))
    cout << "true" << endl;
    else
    cout << "false" << endl;

    return 0;
}
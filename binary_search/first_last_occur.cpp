#include <bits/stdc++.h>
using namespace std;

vector<int> BinarySearch(vector<int>& nums, int t) {
    int low = 0;
    int high = nums.size() - 1;
    vector<int> ans;
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] >= t)
            high = mid -1;
        else
            low = mid +1;
    }
    ans.push_back(low);
    low = 0;
    high = nums.size() - 1;
     while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] > t)
            high = mid -1;
        else
            low = mid +1;
    }
    ans.push_back(low-1);
    if(ans[1]<ans[0])
    {
        vector<int> not_found = {-1, -1};
        return not_found;
    }

    return ans;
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

    vector<int> result = BinarySearch(arr, t);
    cout << result[0] << " " << result[1] << '\n';

    return 0;
}
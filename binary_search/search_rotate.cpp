#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE - same tc as linear search
int BinarySearch1(vector<int>& nums, int t) {
    int index = 0;
    for(int i=1; i<nums.size(); i++)
    {
        if(nums[i]<nums[i-1]) {
        index = i;
        break;
        }
    }//O(n)
    if(index != 0) {
    reverse(nums.begin(), nums.begin()+index);
    reverse(nums.begin()+index, nums.end());
    reverse(nums.begin(), nums.end());
    }
    //O(2*n)
    int low = 0;
    int high = nums.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == t)
            return (mid + index)%nums.size();
        else if (nums[mid] > t)
            high = mid - 1;
        else
            low = mid + 1;
    }

    return -1;
}
//OPTIMAL
int BinarySearch(vector<int>& nums, int t) {
    int low = 0;
    int high = nums.size() - 1;

    while (low <= high) {
        int mid = low + (high - low)/2;

        if(nums[mid] == t)
        return mid;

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

    int result = BinarySearch(arr, t);
    cout << result << '\n';

    return 0;
}
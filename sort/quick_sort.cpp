#include <bits/stdc++.h>
using namespace std;
 void swap(int* a, int* b)
 {
    int t = *a;
    *a = *b;
    *b = t;
 }
 int partition(vector<int>& nums, int low, int high)
    {
        int pivot = nums[high];

        int i = low;
        int j = high-1;
        while(i<j)
        {
            if(nums[i]<=pivot && i<=high)
            {
            i++;
            continue;
            }

            if(nums[j]>pivot && j>=low)
            {
            j--;
            continue;
            }
            if(i<j)
            {
            swap(&nums[i], &nums[j]);
            }
        }
        swap(&nums[i], &nums[high]);
        return i;
    }
    void qs(vector<int>& nums, int low, int high)
    {
        if(low < high)
        {
        int fix = partition(nums, low, high);
        qs(nums, low, fix-1);
        qs(nums, fix+1, high);
        }
    }
vector<int> sort(vector<int>& nums) {
    qs(nums, 0, nums.size()-1);
    return nums;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = sort(nums);

    for(int x : ans) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}
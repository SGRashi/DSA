#include <bits/stdc++.h>
using namespace std;
void merge(vector<int>& nums, int low, int mid, int high)
    {
        vector<int> temp;
        int left = low;
        int right = mid+1;
        while(left<=mid && right<=high)
        {
            if(nums[left]<=nums[right])
            {
                temp.push_back(nums[left]);
                left++;
            }
            else
            {
                temp.push_back(nums[right]);
                right++;
            }
        }

        while(left<=mid)
        {
        temp.push_back(nums[left]);
        left++;
        }

        while(right<=high)
        {
        temp.push_back(nums[right]);
        right++;
        }

        for(int i=low; i<=high; i++)
        {
            nums[i] = temp[i-low];
        }
    }
    void mS(vector<int>& nums, int low, int high) {
        if(low >= high)
        return;
        
        int mid = (low+high)/2;
        mS(nums, low, mid);
        mS(nums, mid+1, high);
        merge(nums, low, mid, high);
    }

vector<int> sort(vector<int>& nums) {
     mS(nums, 0, nums.size()-1);
    return nums;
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
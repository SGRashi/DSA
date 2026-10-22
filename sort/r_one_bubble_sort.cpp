#include <bits/stdc++.h>
using namespace std;
void swap(int* a, int* b)
    {
        int t = *a;
        *a = *b;
        *b = t;
    }
    
    void bS(vector<int>& nums, int i, int j, int s)
    {
        if(i<=0)
        return;
        
        if(j<=i)
        {
            if(nums[j]>nums[j+1])
            {
            swap(&nums[j], &nums[j+1]);
            s = 1;
            }
            bS(nums, i, j+1, s);
        }
        else if(j>i)
        {
        if(!s)
        return;

        bS(nums, i-1, 0, 0);
        }

    }

vector<int> sort(vector<int>& nums) {
    bS(nums, nums.size()-2, 0, 0);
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
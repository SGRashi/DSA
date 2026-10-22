#include <bits/stdc++.h>
using namespace std;
void swap(int* a, int* b)
    {
        int t = *a;
        *a = *b;
        *b = t;
    }

     void bSinner(vector<int>& nums, int j, int i, int* s)
    {
        if(j>i)
        return;

        if(nums[j]>nums[j+1])
        {
            swap(&nums[j], &nums[j+1]);
            *s = 1;
        }

        bSinner(nums, j+1, i, s);
    }
    void bSouter(vector<int>& nums, int i)
    {
        if(i<0)
        return;
        int s = 0;
        bSinner(nums, 0, i, &s);
        if(s == 0)
        return;
        bSouter(nums, i-1);
    }
   
vector<int> sort(vector<int>& nums) {
    bSouter(nums, nums.size()-2);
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
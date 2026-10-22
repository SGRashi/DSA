#include <bits/stdc++.h>
using namespace std;

void swap(int* a, int* b)
    {
        int t = *a;
        *a = *b;
        *b = t;
    }

vector<int> sort(vector<int>& nums) {
    for(int i=0; i<nums.size(); i++)
        {
            for(int j=i-1; j>=0 && nums[j]>nums[j+1]; j--)
            {
                swap(&nums[j], &nums[j+1]);
            }
        }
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
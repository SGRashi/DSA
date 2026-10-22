#include <bits/stdc++.h>
using namespace std;

vector<int> sort(vector<int>& nums) {
     for(int i=0; i<nums.size()-1; i++)
        {
            int minimum = nums[i];
            int index = i;
            for(int j = i; j<nums.size(); j++)
            {
                if(nums[j]<minimum)
                {
                minimum = nums[j];
                index = j;
                }
            }
            int t = nums[i];
            nums[i] = nums[index];
            nums[index] = t;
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
#include <bits/stdc++.h>
using namespace std;

void sort(vector<int>& nums, int i , int j) {
    if(i>=nums.size())
    return;

    if(j>=0 && nums[j]>nums[j+1]){
    swap(nums[j], nums[j+1]);
    sort(nums, i, j-1);
    }
    else
    {
    sort(nums, i+1, i);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    sort(nums, 0, -1);

    for(int x : nums) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}
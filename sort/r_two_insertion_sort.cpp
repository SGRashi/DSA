#include <bits/stdc++.h>
using namespace std;
void isinner(vector<int>& nums, int j)
{
    if(j<0)
    return;

    if(nums[j]>nums[j+1])
    swap(nums[j], nums[j+1]);

    isinner(nums, j-1);
}

void isouter(vector<int>& nums, int i){
    if(i>=nums.size())
    return;

    isinner(nums, i-1);
    isouter(nums, i+1);
}

void sort(vector<int>& nums) {
    isouter(nums, 0);
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    sort(nums);

    for(int x : nums) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}
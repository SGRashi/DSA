#include <bits/stdc++.h>
using namespace std;

int arrayFunction(vector<int>& nums) {
        int max = INT_MIN;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]>max)
            max = nums[i];
        }
        int second_largest = INT_MIN;
        for(int i=0; i<nums.size(); i++)
        {
            if(second_largest<=nums[i] && nums[i]<max)
            second_largest = nums[i];
        }
        return second_largest;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = arrayFunction(arr);
    cout << result << '\n';

    return 0;
}
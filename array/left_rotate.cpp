#include <bits/stdc++.h>
using namespace std;

void arrayFunction(vector<int>& nums) {
        int start = nums[0];
        for(int i=0; i<nums.size()-1; i++)
        {
            nums[i] = nums[i+1];
        }
        nums[nums.size()-1] = start;  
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

     arrayFunction(arr);
    for( auto x : arr)
    {
        cout << x << " ";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC => O(n^2)
//SC => O(n) for storing the ans 
vector<int> arrayFunction(vector<int>& nums) {
    vector<int> ans;
    for(int i=0; i<nums.size(); i++)
    {
        int a = nums[i];
        bool f = true;
        for(int j=i+1; j<nums.size(); j++)
        {
            if(nums[j]>=a)
            {
                f = false;
                break;
            }
        }
        if(f)
        ans.push_back(a);
    }
    return ans;
}
//OPTIMAL
//TC => O(N^2)
//SC => O(N)
vector<int> arrayFunction(vector<int>& nums) {
    vector<int> ans;
    int maxi = INT_MIN;
    for(int i=nums.size()-1; i>=0; i--)
    {
        if(nums[i]>maxi)
        ans.push_back(nums[i]);

        maxi = max(maxi, nums[i]);
    }

    reverse(ans.begin(), ans.end());
    return ans;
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

    vector<int> ans = arrayFunction(arr);
    for(int x : ans)
    cout << x << " ";
    cout << endl;

    return 0;
}
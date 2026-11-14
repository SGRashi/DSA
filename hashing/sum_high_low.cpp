#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC -> O(n^2)
//SC -> O(n)
int Hashing(vector<int>& nums) {
        vector<pair<int, int>> v;
        int n = nums.size();
        for(int i=0; i<n; i++)
        {
            int c=1;
            bool visited = false;

            for(auto x : v)
            {
                if(x.first == nums[i])
                {
                    visited = true;
                    break;
                }
            }
            if(!visited)
            {
            for(int j=i+1; j<n; j++)
            {
                if(nums[j] == nums[i])
                c++;
            }
            v.push_back({nums[i], c});
            }
        }
        sort(v.begin(), v.end(), [](auto a, auto b){
            if(a.second == b.second)
            return a.first < b.first;
            return a.second < b.second;
        });

        return v[0].second+v[v.size()-1].second;
}
//OPTIMISED
//TC -> O(n)
//SC -> O(n)
int Hashing(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(auto x:nums)
        {
            freq[x]++;
        }
        int mini = INT_MAX;
        int maxi = INT_MIN;
        for(auto x:freq)
        {
            if(x.second > maxi)
            maxi = x.second;
            if(x.second < mini)
            mini = x.second;
        }

        return mini + maxi;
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

    int result = Hashing(arr);
    cout << result << '\n';

    return 0;
}
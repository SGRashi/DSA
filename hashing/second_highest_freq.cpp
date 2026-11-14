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

            return a.second > b.second;
        });
        if(v.size() == 1)
        return -1;
        int a = v[0].second;
        for(auto x : v)
        {
            if(x.second != a)
            return x.first;
        }

        return -1;
}
//OPTIMISED
//TC -> O(n)
//SC -> O(n)
int Hashing(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n = nums.size();
        for(int i=0; i<n; i++)
        {
            freq[nums[i]]++;
        }

        int maxi = 0;
        for(auto x : freq)
        {
            if(x.second > maxi)
            maxi = x.second;
        }
        int sec_maxi = 0;
        int ans = INT_MAX;
        for(auto x : freq)
        {
            if(x.second == sec_maxi && x.first > ans)
            continue;
            if(x.second == sec_maxi && x.first < ans)
            ans = x.first;
            if(x.second > sec_maxi && x.second<maxi)
            {
            sec_maxi = x.second;
            ans = x.first;
            }
        }
        if(sec_maxi == 0)
        return -1;
        else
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

    int result = Hashing(arr);
    cout << result << '\n';

    return 0;
}
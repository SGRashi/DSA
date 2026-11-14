#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE 1
//TC -> O(n^3)
//SC -> O(1)
int Hashing(vector<int>& nums) {
    int n = nums.size();
    int longest_c = 1;
    for(int i=0; i<n; i++)
    {
        int c = 1;
        int j = 1;
        while(true) {
        if(find(nums.begin(), nums.end(), nums[i]+j) != nums.end())
        {
        c++;
        j++;
        }
        else break;
        }

        if(c > longest_c)
        longest_c = c;
    }
    return longest_c;
}
//BRUTEFORCE 2
//TC -> O(n^2)
//SC -> O(logn) - sorting stack
int Hashing(vector<int>& nums) {
     sort(nums.begin(), nums.end());
        int longest_c = 0;
        int n = nums.size();
        for(int i=0; i<n; i++)
        {
            int c = 1;
            for(int j=i; j<n-1; j++)
            {
                if(nums[j+1]-nums[j] ==0)
                continue;
                if(nums[j+1]-nums[j] ==1)
                c++;
                else break;
            }
            if(c > longest_c)
            longest_c = c;
        }
        return longest_c;
}
//BETTER
//TC -> O(nlogn)
//SC -> O(logn) - sorting stack
int Hashing(vector<int>& nums) {
    sort(nums.begin(), nums.end());
        int longest_c = 1;
        int n = nums.size();
        int c=1;
        for(int j=0; j<n-1; j++)
        {
            if(nums[j+1]-nums[j] ==0)
            continue;
            if(nums[j+1]-nums[j] ==1)
            c++;
            else 
            c = 1;

            if(c > longest_c)
            longest_c = c;
        }
        return longest_c;
}
//OPTIMISED
//TC -> O(n) avg
//SC -> O(n)
int Hashing(vector<int>& nums) {
    unordered_set<int> s;
    int n= nums.size();
    for(int i=0; i<n; i++)
    {
        s.insert(nums[i]);
    }
    int longest_c = 1;
    int c = 1;
    for(auto x:s)
    {
        if(s.find(x-1) == s.end())
        {
            c = 1;
            while(s.find(x+1) != s.end())
            {
                x++;
                c++;
            }
        }

        longest_c = max(longest_c, c);
    }

    return longest_c;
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
#include <bits/stdc++.h>
using namespace std;
//ITS A GOOGLE INTERVIEW QUESTION
//BRUTEFORCE
//TC => O(N^2)
//SC => O(1)
int arrayFunction1(vector<int>& nums) {
    int maxi = INT_MIN;
    for(int i=0; i<nums.size(); i++)
    {
        int c = 1;
        int x = nums[i];
        while(find(nums.begin(), nums.end(), x+1)!=nums.end())
        {
            x = x+1;
            c++;
        }
        maxi = max(maxi, c);
    }
    return maxi;
}
//BETTER
//TC => O(nlogn) - kind of we are distorting the array
//SC => O(1)
int arrayFunction2(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    int c = 1;
    int maxi = INT_MIN;
    for(int i=0; i<nums.size()-1; i++)
    {
        if(nums[i+1]-nums[i]==0)
        continue;
        if(nums[i+1]-nums[i]==1)
        c++;
        else
        c=1;

        maxi = max(maxi, c);
    }
    return maxi;
}
//OPTIMAL - just by using set we were able to optimised but its only the case when collision doesnt happen
//TC => O(2N) - just like two pointer approach kinda 
//WORST CASE => O(2*N^2) - when find takes O(n) time
//SC => O(N)
int arrayFunction(vector<int>& nums) {
    if(nums.size()==0)
    return 0;
    int maxi = INT_MIN;
    unordered_set<int> s;
    for(int i=0; i<nums.size(); i++)
    s.insert(nums[i]);

    for(int x : s)
    {
        if(s.find(x-1)==s.end())
        {
            int c = 1;
            while(s.find(x+1)!=s.end()) //here iteration of  for and while is added 
            {
                x = x+1;
                c++;
            }
            maxi = max(maxi, c);
        }
    }
    return maxi;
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
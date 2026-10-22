#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE - just take elements from left to right and in another loop increase count if equal and when found one just break out=> O(n^2) and O(1)
int arrayFunction(vector<int>& nums) {
    for(int i=0; i<nums.size(); i++)
    {
        int count = 0;
        for(int j=i; j<nums.size(); j++)
        {
            if(nums[i]==nums[j])
            count++;
        }
        if((2*count)>nums.size())
        {
           return nums[i];
        }
    }
    return -1;
}
//BETTER - using a hashvector/hashmap
//tc => O(n)
//sc => O(n)
int arrayFunction(vector<int>& nums) {
    unordered_map<int, int> h;
    int n = nums.size();
    for(int i=0; i<n; i++)
    {
        h[nums[i]]++;//we can ++ without initialising as map already initialise itself with 0 for int data type
    }
    for(auto x : h)
    {
        if(x.second*2>n)
        return x.first;
    }
    return -1;
}
//OPTIMAL - Moore's Voting Algorithm
int arrayFunction(vector<int>& nums) {
    int c = 0;
    int el;
    int n = nums.size();
    for(int i=0; i<n; i++)
    {
        if(c == 0)
        {
            el = nums[i];
            c = 1;
        }
        else if(nums[i]==el)
        c++;
        else
        c--;
    }
    int count = 0;
    for(int i=0; i<n; i++)
    if(nums[i]==el)
    count++;
    if(2*count>n)
    return el;
    else
    return -1;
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
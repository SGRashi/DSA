#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC => O(2*n) - larger constant factor
//SC => O(n)
vector<int> arrayFunction1(vector<int>& nums) {
    vector<int> pos;
    vector<int> neg;
    for(int i=0; i<nums.size(); i++)
    {
        if(nums[i]>0)
        pos.push_back(nums[i]);
        else
        neg.push_back(nums[i]);
    }
    for(int i=0; i<nums.size()/2; i++)
    {
        nums[2*i] = pos[i];
        nums[2*i+1] = neg[i];
    }
    return nums;
}
//OPTIMAL
//TC => O(n) - smaller constant factor
//SC => O(n)
vector<int> arrayFunction2(vector<int>& nums) {
    vector<int> ans(nums.size());
    int pos = 0;
    int neg = 0;
    for(int i=0; i<nums.size(); i++)
    {
        if(nums[i]>0)
        {
         ans[2*pos] = nums[i];
         pos++;
        }
        else
        {
        ans[2*neg+1] = nums[i];
        neg++;
        }
    }
    return ans;
}
//VARIETY TWO WHERE IT IS NOT FIXED HOW MANY POSITIVE AND NEGATIVE WILL BE THERE( half distribution is not maintained)
//TC => O(2*n) or O(3*n)
//SC => O(n)
vector<int> arrayFunction(vector<int>& nums) {
    vector<int> pos;
    vector<int> neg;
    for(int i=0; i<nums.size(); i++)
    {
        if(nums[i]>0)
        pos.push_back(nums[i]);
        else
        neg.push_back(nums[i]);
    }
    int size = min(pos.size(), neg.size());
    for(int i=0; i<size; i++)
    {
        nums[2*i] = pos[i];
        nums[2*i+1] = neg[i];
    }
    if(pos.size()>=neg.size())
    {
        for(int i=size; i<pos.size(); i++)
        nums[size+i]=pos[i];
    }
    else
    {
        for(int i=size; i<neg.size(); i++)
        nums[size+i]=neg[i];
    }

    return nums;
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
    for(int x: ans)
    cout << x << " ";
    cout << endl;
    return 0;
}
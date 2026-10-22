#include <bits/stdc++.h>
using namespace std;
//Brute force
vector<int> arrayFunction1(vector<int>& nums, int target) 
{
        vector<int> found;
        for(int i=0; i<nums.size(); i++)
        {
            int x = target - nums[i];

            vector<int>::iterator it = find(nums.begin(), nums.end(), x);
            if(it != nums.end() && it-nums.begin() > i)
            {
                found.push_back(i);
                found.push_back(it-nums.begin());
            }
        }

        return found;
}

//Better
vector<int> arrayFunction2(vector<int> nums, int target)
{
    vector<int> found;
    unordered_map<int, int> h;
    for(int i=0; i<nums.size(); i++)
    {
        unordered_map<int, int>::iterator it = h.find(target - nums[i]);
        if(it != h.end())
        {
            found.push_back((*it).second);
            found.push_back(i);
        }
        h[nums[i]]= i;
    }
    return found;
}

//Optimal but here the issue is it prints the indices of the element when sorted and not the place in original array(I have to use pair then so while sorting their index remains with them)
//Not an optimal for printing index case as space complexity will be more
//It is optimised by space otherwise both better and optimised have tc => (nlogn)
vector<int> arrayFunction3(vector<int> nums, int target)
{
    vector<int> found;
    int l = 0; 
    int r = nums.size()-1;
    sort(nums.begin(), nums.end());
    while(l<r)
    {
        int sum = nums[l] + nums[r];
        if(sum==target)
        {
            found.push_back(l);
            found.push_back(r);
            break;
        }

        else if(sum>target)
        r--;

        else
        l++;
    }
    return found;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int t;
    cin >> t;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> result = arrayFunction3(arr, t);
    for(auto x : result)
    cout << x <<" ";

    return 0;
}
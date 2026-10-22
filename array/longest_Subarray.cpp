#include <bits/stdc++.h>
using namespace std;
 //When we have positive, negative & zeros
/*int arrayFunction(vector<int>& nums, int k) {
        map<int, int> h;
        int sum = 0;
        int len = 0;
        for(int i=0; i<nums.size(); i++)
        {
            sum+=nums[i];
            if(h.find(sum) == h.end())
            h[sum] = i;
            if(sum == k)
            len = i+1;

            if(h.find(sum-k)!=h.end())
            len = max(len, i - h.find(sum - k)->second);
        }  
        return len;
}*/


//When we have only positive and zeros - two pointer & greedy approach
int arrayFunction(vector<int>& nums, int k){
        int i = 0;
        int j = 0;
        int sum = nums[0];
        int l = 0;
        while(i<=j && j<nums.size())
        {
        
        while(sum>k)
        {
        sum-=nums[i];
        i++;
        }

        if(sum==k)
        l = max(l, j-i+1);
        

        j++;
        if(j<nums.size())
        sum+=nums[j];

        }
        return l;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int k;
    cin >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = arrayFunction(arr, k);
    cout << result << '\n';

    return 0;
}
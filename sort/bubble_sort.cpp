#include <bits/stdc++.h>
using namespace std;

 void swap(int* a , int* b)
    {
        int temp = *a;
        *a = *b;
        *b = temp;
    }
vector<int> sort(vector<int>& nums) {
    for(int i=nums.size()-2; i>=0; i--)
        {
            int s = 0;
            for(int j=0; j<=i; j++)
            {
                if(nums[j]>nums[j+1])
                {
                swap(&nums[j], &nums[j+1]);
                s = 1;
                }
            }
            if(!s)
            break;
            cout << "runs" << "\n";
        }
    return nums;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = sort(nums);

    for(int x : ans) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}
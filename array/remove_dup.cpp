#include <bits/stdc++.h>
using namespace std;

void swap(int* a, int* b)
    {
        int t = *a;
        *a = *b;
        *b = t;
    }

int arrayFunction(vector<int>& nums) {
         int p = 0;
       for(int i=0; i<nums.size(); i++)
       {
        if(nums[i]>nums[p])
        {
        swap(&nums[i], &nums[p+1]);
        p = p+1;
        }
       }

       return p+1;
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

    for(int i=0; i<result; i++)
    cout << arr[i] << " ";

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int arrayFunction(vector<int>& nums) {
    int c = 0;
        int m = INT_MIN;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i]==1)
            c++;

            if(c>m)
            m = c;

            else
            c = 0;
        }

        return m;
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
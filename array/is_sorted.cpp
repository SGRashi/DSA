#include <bits/stdc++.h>
using namespace std;

bool arrayFunction(vector<int>& nums) {
    bool f = true;
			for(int i=0; i<nums.size()-1; i++)
            {
                if(nums[i]>nums[i+1])
                {
                f = false;
                break;
                }
            }
            return f;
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

    bool result = arrayFunction(arr);
    cout << result << '\n';

    return 0;
}
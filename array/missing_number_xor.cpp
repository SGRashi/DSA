#include <bits/stdc++.h>
using namespace std;
//This is a clever approach for this , there exists a simpler one too
int arrayFunction(vector<int>& nums) {
    int x = nums.size();
    for(int i=0; i<nums.size(); i++)
    {
        x = x^i;
        x = x^nums[i];
    }
    return x;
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
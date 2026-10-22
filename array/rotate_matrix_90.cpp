#include <bits/stdc++.h>
using namespace std;
//IN-PLACE
//TC => O(N)
//SC => O(1)
void arrayFunction(vector<vector<int>>& nums) {
     for(int i=0; i<nums.size(); i++)
    {
        for(int j=0; j<i; j++)
        {
            swap(nums[i][j], nums[j][i]);
        }
    }
    for(int i=0; i<nums.size(); i++)
    {
        reverse(nums[i].begin(), nums[i].end());
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for(int j = 0; j<m; j++)
        {
            cin >> arr[i][j];
        }
    }

    arrayFunction(arr);
    for(auto x : arr)
    {
        for(auto y : x)
        cout << y << " ";
        cout << endl;
    }
    return 0;
}
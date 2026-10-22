#include <bits/stdc++.h>
using namespace std;

vector<int> arrayFunction(vector<vector<int>>& nums) {
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<vector<int>> arr(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for(int j=0; j<m; j++)
        cin >> arr[i][j];
    }

    vector<int> r = arrayFunction(arr);
    for(auto x : r)
    cout << x << " ";    
    cout << endl;
    

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
//Finding a number like u
int arrayFunction(vector<int>& nums) {
    unordered_map<int, int> h;
        for(int i=0; i<nums.size(); i++)
        {
            h[nums[i]]++;
        }
        for(auto x : h)
        {
            if(x.second==1)
            return x.first;
        }
        return -1;
}
/*SPACE OPTIMAL SOLUTION
int x = 0;
  for(int i=0; i<nums.size(); i++)
  {
  x = x^nums[i];
  }
  return x;*/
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
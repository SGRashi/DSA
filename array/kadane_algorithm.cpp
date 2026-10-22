#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//tc => O(n^2)
//sc => O(1)
int arrayFunction1(vector<int>& nums) {
    int sum = 0;
    int n = nums.size();
    int maxi = INT_MIN;
    for(int i=0; i<n; i++)
    {
        sum = 0;
        for(int j=i; j<n; j++)
        {
            sum+=nums[j];
            maxi = max(maxi, sum);
        }
    }
    return maxi;
}
//OPTIMAL - kadane's algorithm including start and end
int arrayFunction(vector<int>& nums) {
    int sum = 0;
    int max_value = INT_MIN;
    int start = -1;
    int end = -1;
    for(int i=0; i<nums.size(); i++)
    {
        if(sum==0)
        start = i;
        sum += nums[i];
        if(sum>max_value)
        {
            max_value = sum ;
            end = i;
        }
        if(sum<0)
        sum = 0;
    }
    for(int i=start; i<=end; i++)
    cout << nums[i] << " ";
    cout << endl;
    return max_value;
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
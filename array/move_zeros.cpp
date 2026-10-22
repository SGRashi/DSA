#include <bits/stdc++.h>
using namespace std;
void swap(int* a, int* b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

void arrayFunction(vector<int>& nums) {
       int j = 0;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[j]!=0)
            j++;

            if(nums[i]!=0 && i>j)
            {
                swap(&nums[i], &nums[j]);
            }
        }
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

    arrayFunction(arr);
    for(auto x : arr)
    cout << x << " ";

    return 0;
}
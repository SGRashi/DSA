#include <bits/stdc++.h>
using namespace std;
//For the bruteforce we just count the no of 0, 1 & 2 and then overwrite the array with that many counts in sorted order as obviously 0<1<2
void arrayFunction(vector<int>& nums) {
    int low = 0;
        int mid = 0;
        int high = nums.size()-1;

        while(mid<=high)
        {
             if(nums[mid]==0)
             {
                swap(nums[low], nums[mid]);
                mid++;
                low++;
             }

             else if(nums[mid]==1)
             mid++;

             else
             {
                swap(nums[mid], nums[high]);
                high--;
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
    for(int x : arr)
    cout << x << " ";
    cout << endl;

    return 0;
}
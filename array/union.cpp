#include <bits/stdc++.h>
using namespace std;

vector<int> arrayFunction(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        int i = 0;
        int j = 0;
        vector<int> U;

        while(i<n1 && j<n2)
        {
            if(nums1[i]<=nums2[j])
            {
                if(U.size()==0 || U.back()!=nums1[i])
                U.push_back(nums1[i]);
            i++;
            }

            else if(nums2[j]<nums1[i])
            {
                if(U.size()==0 || U.back()!=nums2[j])
                U.push_back(nums2[i]);
            j++;
            }
            
        }

        while(i<n1)
        {
            if(U.size()==0 || U.back()!=nums1[i])
            U.push_back(nums1[i]);
            i++;
        }
        while(j<n2)
        {
            if(U.size()==0 || U.back()!=nums2[j])
            U.push_back(nums2[j]);
            j++;
        }

        return U;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n1;
    cin >> n1;

    vector<int> arr1(n1);
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    int n2;
    cin >> n2;

    vector<int> arr2(n2);
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    vector<int> result = arrayFunction(arr1, arr2);
    for(auto x : result)
    cout << x << " ";

    return 0;
}
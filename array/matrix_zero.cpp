#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC => O(mn(m+n))
//SC => O(1)
void arrayFunction2(vector<vector<int>>& nums) {
    for(int i=0; i<nums.size(); i++)
    {
        for(int j=0; j<nums[i].size(); j++)
        {
            if(nums[i][j]==0)
            nums[i][j] = -1;
        }
    }
    for(int i=0; i<nums.size(); i++)
    {
        for(int j=0; j<nums.size(); j++)
        {
            if(nums[i][j]==-1)
            {
                for(int a=0; a<nums[i].size(); a++)
                if(nums[i][a]!=-1)
                nums[i][a] = 0;

                for(int b=0; b<nums.size(); b++)
                if(nums[b][j]!=-1)
                nums[b][j] = 0;

                nums[i][j] = 0;
            }
        }
    }
}
//BETTER
//TC => O(2*m*n) - in case of collision we get O(mn(m+n))
//SC => O(n+m)
void arrayFunction1(vector<vector<int>>& nums) {
    unordered_set<int> row;
    unordered_set<int> col;
    for(int i=0; i<nums.size(); i++)
    {
        for(int j=0; j<nums[i].size(); j++)
        {
            if(nums[i][j]==0)
            {
                row.insert(i);
                col.insert(j);
            }
        }
    }
      for(int i=0; i<nums.size(); i++)
    {
        for(int j=0; j<nums[i].size(); j++)
        {
            if(row.find(i)!=row.end() || col.find(j)!=col.end())
            nums[i][j]=0;
        }
    }
}

//OPTIMAL - optimising the space complexicity
void arrayFunction(vector<vector<int>>& nums) {
    int col0 = 1;
    for(int i=0; i<nums.size(); i++)
    {
        for(int j=0; j<nums[i].size(); j++)
        {
            if(nums[i][j]==0)
            {
                nums[i][0] = 0;
                if(j!=0)
                nums[0][j] = 0;
                else
                col0 = 0;
            }
        }
    }

    for(int i=1; i<nums.size(); i++)
    {
        for(int j=1; j<nums[i].size(); j++)
        {
            if(nums[0][j]==0 || nums[i][0]==0)
            nums[i][j] = 0;
        }
    }

    if(nums[0][0]==0)
    {
        for(int i=0; i<nums[0].size(); i++)
        nums[0][i] = 0;
    }
    if(col0==0)
    {
        for(int i=0; i<nums.size(); i++)
        nums[i][0] = 0;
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
        for(int j=0; j < m; j++)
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
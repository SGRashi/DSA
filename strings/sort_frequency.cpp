#include <bits/stdc++.h>
using namespace std;

string strings(string& s) {
    string v = "";
    int n = s.size();
    vector<pair<char, int>> ch;
    int a[125]={0};
    for(int i=0; i<n; i++)
    {
        a[s[i]]++;
    }

    for(int i=0; i<125; i++)
    {
        if(a[i]!=0)
        {
            ch.push_back({i, a[i]});
        }
    }

    sort(ch.begin(), ch.end(), [](auto a, auto b) {
        if(a.second == b.second)
        return a.first < b.first;

        return a.second > b.second;
    });

    for(auto x : ch)
    {
        while(x.second--)
        v += x.first;
    }

    return v;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string arr;
    cin >> arr;
    
    cout << strings(arr) << "\n";

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC -> O(NL^2)
//SC -> O(L)
string strings(vector<string>& str) {
    if (str.empty()) return "";

    string first = str[0];
    for(int i=first.size(); i>=1; i--)
    {
        string prefix = first.substr(0, i);
        int f = 1;

        for(int j=1; j<str.size(); j++)
        {
            if(str[j].substr(0, i) != prefix)
            {
                f = 0;
                break;
            }
        }

        if(f)
        return prefix;
    }

    return "";
}
//OPTIMISED - HORIZONTAL SCANNING
//TC -> O(NL) -> O(N^2)
//SC -> O(L) -> O(N)
string strings(vector<string>& str) {
    if (str.empty()) return "";
    string common = str[0];
			int n = str.size();
            int f = -1;
            for(int i=1; i<n; i++)
            {
                string s=str[i];
                for(int j=0;j<common.size(); j++)
                {
                    if(j>=s.size() || common[j]!=s[j])
                    {
                    f = j;
                    break;
                    }
                }
                common = common.substr(0, f);
            }
            return common;
}
//OPTIMISED - VERTICAL SCANNING
//TC -> O(NL) -> O(N^2)
//SC -> O(1) excluding the space taken while returning
string strings(vector<string>& str) {
    if (str.empty()) return "";
    int n = str.size();
    for(int i=0; i<str[0].size(); i++)
    {
        char c = str[0][i];
        for(int j=1; j<n; j++)
        {
            if(i>=str[j].size() || c!=str[j][i])
            {
                return str[0].substr(0, i);
            }
        }
    }
    return str[0];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << strings(arr) << "\n";

    return 0;
}
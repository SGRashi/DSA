#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC -> O(N^3) - N^2 FOR LOOP & N FOR SUBSTRING COPYING
//SC -> O(N)
string strings(string s) {
    string ans = "";

        for (int i = 0; i < s.size(); i++) {
            for (int j = i; j < s.size(); j++) {
                string sub = s.substr(i, j - i + 1);

                if (sub[0] == '0')
                    continue;

                if ((sub.back() - '0') % 2 != 0) {
                    if (sub.size() > ans.size())
                        ans = sub;
                }
            }
        }

        return ans;
}
//BETTER
//Same complexities as bruteforce
string strings(string s) {
    string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if(s[i] == '0')
            continue;

            for (int j = i; j < s.size(); j++) {
                string sub = s.substr(i, j - i + 1);

                if ((sub.back() - '0') % 2 != 0) {
                    if (sub.size() > ans.size())
                        ans = sub;
                }
            }
        }

        return ans;
}
//OPTIMAL
//TC -> O(N)
//SC -> O(1) BUT WE TAKE 0(N) FOR RETURNING THE SUBSTRING
//substr creates a new string which can contain uptp N chars
string strings(string s) {
    int i = 0;
        int j = s.size();
        int n = j;
        for(int k=0; k<n; k++)
        {
            if(s[k]=='0')
            i++;
            else
            break;
        }
        for(int k=n-1; k>=0; k--)
        {
            if((s[k]-'0')%2==0)
            j--;
            else
            break;
        }

        if(j<=i)
        return "";
        else
        return s.substr(i, j-i);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string arr;
    cin >> arr;

    cout << strings(arr) << "\n";

    return 0;
}

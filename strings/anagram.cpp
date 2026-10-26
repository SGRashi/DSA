#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC -> 0(N!*N)
//SC -> O(1) but O(n) as we are using a copy in function arguments
bool strings(string s, string t) {
    if(s.size() != t.size())
        return false;
    sort(s.begin(), s.end());
    do {
        if(s==t)
        return true;
    }while(next_permutation(s.begin(), s.end()));

    return false;
}
//BETTER
//TC -> 0(N)
//SC -> O(1)
bool strings(string s, string t) {
    if(s.size() != t.size())
            return false;
			int a[26] = {0};
            int b[26] = {0};
            int n = s.size();
            for(int i=0; i<n; i++)
            {
                a[s[i]-'a']++;
            }
            for(int i=0; i<n; i++)
            {
                b[t[i]-'a']++;
            }
            for(int i=0; i<26; i++)
            {
                if(a[i] != b[i])
                return false;
            }
            return true;
}
//OPTIMISED
//TC -> O(N)
//SC -> 0(1)
bool strings(string s, string t) {
    if(s.size() != t.size())
            return false;
			int a[26] = {0};
            int n = s.size();
            for(int i=0; i<n; i++)
            {
                a[s[i]-'a']++;
            }
            for(int i=0; i<n; i++)
            {
                a[t[i]-'a']--;
                if(a[t[i]-'a']<0)
                return false;
            }
            for(int i=0; i<26; i++)
            {
                if(a[i]!=0)
                return false;
            }
            return true;
}

int main() {
     ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    string t;
    cin >> t;

    cout << strings(s, t) << "\n";

    return 0;
}
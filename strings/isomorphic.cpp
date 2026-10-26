#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC -> O(N^2)
//SC -> O(1)
bool strings(string s, string t) {
    if(s.size() != t.size())
    return 0;
    int n = s.size();

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(s[i]==s[j] && t[i]!=t[j])
            return false;

            if(s[i]!=s[j] && t[i]==t[j])
            return false;
        }
    }
    return true;
}
//BETTER - Using map
//TC -> O(NlogK) -> O(NlogN) where k is the number of distinct characters stored in map
//SC -> O(N)
bool strings(string s, string t) {
    if(s.size() != t.size())
        return 0;
        bool f = true;
        int n = s.size();
        map<char, char> str;
        map<char, char> rev;
        for(int i=0; i<n; i++)
        {
             if(str.find(s[i]) != str.end() || rev.find(t[i]) != rev.end())
            {
                if(str[s[i]]!=t[i] && rev[t[i]]!=s[i])
                f = false;
            }
            str[s[i]] = t[i];
            rev[t[i]] = s[i];
        }
        return f;
}
//OPTIMAL - Using Array
//TC -> O(N)
//SC -> O(1)
bool strings(string s, string t) {
    if(s.size() != t.size())
    return 0;
    int n = s.size();
    int str[256] = {0};
    int rev[256] = {0};

    for(int i=0; i<n; i++)
    {
        if(str[s[i]]!=0 && t[i]!=str[s[i]])
        return false;
        if(rev[t[i]]!=0 && s[i]!=rev[t[i]])
        return false;

        str[s[i]] = t[i];
        rev[t[i]] = s[i];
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
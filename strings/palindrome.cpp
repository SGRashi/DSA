#include <bits/stdc++.h>
using namespace std;

//BRUTEFORCE
//TC --> O(n)
//SC --> O(2*n)
bool strings(vector<char>& s) {
    string str = "";
        for(int i=0; i<s.size(); i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            str += s[i] - 'A' +'a';

            if((s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9'))
            str+=s[i];
        }
        int n = str.length();
        string rev = str;
        reverse(rev.begin(), rev.end());

        return (str==rev);
}
//BETTER
//TC --> O(n)
//SC --> O(n)
bool strings(vector<char>& s) {
    string str = "";
        for(int i=0; i<s.size(); i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            str += s[i] - 'A' +'a';

            if((s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9'))
            str+=s[i];
        }
        int n = str.length();
			for(int i=0; i<n/2; i++)
            {
                if(str[i] != str[n-1-i])
                return false;
            }
            return true;
}
//OPTIMISED
//TC --> O(n)
//SC --> O(1)
bool strings(vector<char>& s) {
    int i = 0;
    int j = s.size() - 1;

    while(i < j)
    {
        while(i<j && !isalnum(s[i]))
        i++;
        while(i<j && !isalnum(s[j]))
        j--;

        if(tolower(s[i]) != tolower(s[j]))
        return false;

        i++;
        j--;
    }
    return true;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<char> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << strings(arr) << "\n";

    return 0;
}
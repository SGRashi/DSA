#include <bits/stdc++.h>
using namespace std;
//BRUTEFORCE
//TC -> O(N^2)
//SC -> O(N)
bool strings(string& s, string& goal) {
    if(s.size() != goal.size())
            return false;
			string str = s+s;
            int n = str.size();
            int m = goal.size();
            for(int i=0; i<n; i++)
            {
                if(str[i]==goal[0])
                {
                    if(str.substr(i, m) == goal)
                    return true;
                }
            }
            return false;
}
//BETTER - in readibility not complexities
//TC -> O(N^2)
//SC -> O(N)
bool strings(string& s, string& goal) {
    if(s.size() != goal.size())
    return false;

    if((s+s).find(goal) != string::npos)
    return true;   
    
    return false;
}
//BETTER
//TC -> O(N^2)
//SC -> O(1)
bool strings(string& s, string& goal) {
    if(s.size() != goal.size())
            return false;
            int n = s.size();
            bool f = false;
            for(int i=0; i<n; i++)
            {
                if(s[i]==goal[0])
                {
                    f = true;
                    for(int j=0; j<n; j++)
                    {
                        if(s[(j+i)%n]!=goal[j])
                        f = false;
                    }
                    if(f)
                    return f;
                }
            }

            return f;
}
//OPTIMISED
//KNUTH-MORRIS-PRATT ALGORITHM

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
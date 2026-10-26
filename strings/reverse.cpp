#include <bits/stdc++.h>
using namespace std;
//It is required to be done with O(1) extra memory thus is the optimised version
void strings(vector<char>& s) {
    int n = s.size();
	for(int i=0; i<n/2; i++)
    {       
        int t = s[i];
        s[i] = s[n-i-1];
        s[n-i-1] = t;
    }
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

    strings(arr);
    for(int i=0; i<n; i++)
    cout << arr[i];

    return 0;
}
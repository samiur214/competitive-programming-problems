#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    int n, k; cin>> n>> k;
    string s; cin>> s;
    map<char,int> mp;
    for (int i=0; i<n; i++) {
        mp[s[i]]++;
        mp[s[i]]%=2;
    }
    int sum{};
    for (auto&x:mp) sum+=x.second;
    if (sum-1<=k) cout<< "YES\n";
    else cout<< "NO\n";

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

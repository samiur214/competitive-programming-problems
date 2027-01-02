#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    int n, k; cin>> n>> k;
    vector<int> v(n);
    for (int&x:v) cin>> x;
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    vector<int> prsum(n);
    prsum[0]=v[0];
    for (int i=1; i<n; i++) {
        prsum[i]=(prsum[i-1]+v[i]);
    }
    while (k--) {
        int x; cin>> x;
        int ans= lower_bound(prsum.begin(),prsum.end(),x)-prsum.begin()+1;
        if (ans>n) cout<< -1<<'\n';
        else cout<< ans<<'\n';
    }
 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    ll n; cin>> n;
    vector<ll> v;
    ll ind=0;
    for (ll i=0; i<n; i++) {
        ll x; cin>> x;
        ind++;
        v.push_back(x-ind);
    }
    sort(v.begin(),v.end());
    ll cnt{}, ans{};
    for (ll i=1; i<n; i++) {
        if (v[i]==v[i-1]) cnt++;
        else {
            ans+= (cnt*(cnt+1)/2);
            cnt=0;
        }
    }
    if (cnt) ans+= (cnt*(cnt+1)/2);
    cout<< ans<<'\n';
 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

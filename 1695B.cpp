#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    ll n; cin>> n;
    vector<ll> v(n);
    for (ll&x:v) cin>> x;
    auto it=min_element(v.begin(),v.end());
    ll ind= it-v.begin()+1;
    bool joe=0;
    if (n%2==0) {
        if (ind%2) joe=1;
    }
    
    cout<< (joe?"Joe\n":"Mike\n");
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

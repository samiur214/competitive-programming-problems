#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    ll n; cin>> n;
    vector<ll> v(n);
    for (ll&x:v) cin>> x;
    ll temp{};
    for (ll i=n-1; i>=0; i--) {
        if (v[i]<0) {
            temp+=v[i];
            v[i]=0;
        }
        if (v[i]>0) {
            v[i]+=temp;
            if (i<n-1&& temp<0) i++;
            temp=0;
        }
    }
    ll sum{};
    for (ll&x:v) {if(x>0) sum+=x;}
    cout<< sum<< '\n';
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

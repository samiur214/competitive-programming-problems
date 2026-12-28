#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    ll n; cin>> n;
    ll temp=n;
    ll lc;
    while (1) {
        lc=temp%10;
        temp/=10;
        if (lc!=0) break;
    }
    while (temp>0) {
        ll x= temp%10;
        if (x==0) {temp/=10;continue;}
        lc= lcm(lc,x);
        temp/=10;
        if (n%lc) {
            n++; temp=n; while (1) {
        lc=temp%10;
        temp/=10;
        if (lc!=0) break;
    }
        }
    }

    cout<< n<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

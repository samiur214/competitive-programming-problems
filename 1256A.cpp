#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    int a, b, n, sum; cin>> a>> b>> n>> sum;
    bool flg=1;
    int div= sum/n;

    if (div>a) div=a;
    int x= sum-div*n;

    if (x>=0&&x<=b) flg=1;
    else flg=0;

    cout<< (flg?"YES\n":"NO\n");
     
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

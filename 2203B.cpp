#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    string s; cin>> s;
    sort(s.begin()+1,s.end());
    int sum1{}, cnt1{};
    int sum2{}, cnt2{};
    int n= (int)s.size();
    for (int i=0; i<n; i++) {
        sum2+=(s[i]-'0');
        if (sum2>9) {
            break;
        }
        cnt2++;
    }
    s[0]=1;sum1++;
    
    for (int i=1; i<n; i++) {
        sum1+=(s[i]-'0');
        if (sum1>9) {
            break;
        }
        cnt1++;
    }
    int ans = n-max(cnt1,cnt2);
    cout<< ans<<'\n';
     
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    int n, k; cin>> n>> k;
    string s,ans(n,'+'); cin>> s;
    int lft=0, rght=n-1;
    int cnt{};
    int nxt=k;
    for (int i=0; i<k; i++) {
        if (lft+cnt>rght-cnt) {
            nxt=i; break;
        }
        if (s[i]=='0') {
            if (ans[lft]=='?') ans[lft+cnt]='?';
            ans[lft]='-';lft++;
        } 
        else if (s[i]=='1') {
            if (ans[rght]=='?') ans[rght-cnt]='?';
            ans[rght]='-';rght--;
        } 
        else {
            ans[lft+cnt]='?'; ans[rght-cnt]='?';
            cnt++;
        }
    }
    for (int i=nxt; i<k; i++) {
        if (lft>rght) break;
        if (s[i]=='0') {ans[lft]='-';lft++;}
        else if (s[i]=='1') {ans[rght]='-';rght--;}
    }
    if (n==k) {while(n--) cout<< '-'; cout<< '\n';}
    else cout<< ans<< '\n';
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

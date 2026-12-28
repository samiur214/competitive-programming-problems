#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    int k, n; cin>> k>> n;
    vector<int> v(k);
    int elm=k, cnt=1;
    v[0]=1;
    int nxt=k; elm--;
    for (int i=1; i<k; i++) {
        if (v[i-1]+elm>=n|| (v[i-1]+cnt+elm-1>n)) {
            nxt=i; break;
        }
        v[i]+=(v[i-1]+cnt);
        cnt++;
        elm--;
    }
    for (int i=nxt; i<k; i++) {
        v[i]=(v[i-1]+1);
    }
    for (int&x:v) cout<< x<< " ";
    cout<< '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve() 
{
    int n; cin>> n;
    string s; cin>> s;
    int cnt2 = count(s.begin(),s.end(),'2');
    
    vector<int> v;
    for (int i=0; i<n; i++) {
        if (s[i]=='1') v.push_back(i);
    }
    vector<string> ans(n, string(n, '.'));
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (i==j) ans[i][j]='X';
        }
    }
    for (int k=0; k<(int)v.size(); k++) {
        for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (i!=j&&(i==v[k]||j==v[k])) ans[i][j]='=';
        }
    }
    }
    for (int i=0; i<n; i++) {
        bool plus=0;
        for (int j=0; j<n; j++) {
            if (plus==0&&ans[i][j]=='+') plus=1;
            if (plus&&ans[i][j]=='.')
            { ans[i][j]='-'; ans[j][i]='+';}
            else if (ans[i][j]=='.')
            { ans[i][j]='+'; ans[j][i]='-';plus=1;}
        }
    }
    if (cnt2==0||cnt2>=3) {cout<< "YES\n"; for (auto&x:ans) cout<< x<< '\n';}
    else cout<< "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;   
    while (t--) solve();
    return 0;
}

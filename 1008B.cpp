#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n; cin>> n;
    vector<pair<int,int>> v;
    for (int i=0; i<n; i++) {
        int x,y; cin>> x>> y;
        v.push_back({x,y});
    }
    bool flg=1;
    if (v[n-1].first<v[n-1].second) swap(v[n-1].first,v[n-1].second);
    for (int i=n-1; i>0; i--) {
        int&x= v[i].second;
        int&w= v[i-1].first;
        int&h= v[i-1].second;
        if (w<h) swap(w,h);
        if (x>h) {
            if (x<=w) swap(w,h);
            else {flg=0;break;}
        } 

    }
    if (flg) cout<< "YES\n";
    else cout<< "NO\n";

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n; cin>> n;
    vector<pair<int,int>> v;
    for (int i=0; i<n; i++) {
        int x, y; cin>> x>> y;
        v.push_back({x,x+y});
    }
    sort(v.begin(),v.end());
    bool flg{};
    for (int i=0; i<n; i++) {
        for (int j=i+1; j<n; j++) {
            if (v[i].first==v[j].second&&v[j].first==v[i].second)
            {flg=1; break;}
        }
        if(flg) break;
    }
    cout<< (flg?"YES":"NO");

     
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n, k; cin>> n>> k;
    vector<pair<int,int>> p;
    vector<int> v;
    int ind{};
    for (int i=0; i<n; i++) {
        int x; cin>> x;
        ind++;
        p.push_back({x,ind});
    }
    sort(p.begin(),p.end());
    int sum{}, cnt{};
    for (int i=0; i<n; i++) {
        sum+=p[i].first;
        if(sum>k) break;
        cnt++;
        v.push_back(p[i].second);
    }
    sort(v.begin(),v.end());
    cout<< cnt<<'\n';
    for (int&x:v) cout<< x<< " ";
    
     
    return 0;
}
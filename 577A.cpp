#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n, m; cin>>n>> m;
    int cnt{};
    for (int i=1; i<=n; i++) {
        int x;
        if (m%i==0) {x=m/i;
        if (x<=n) cnt++; } 
    }
    cout<< cnt;
     
    return 0;
}
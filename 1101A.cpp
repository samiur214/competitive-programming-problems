#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin>> n;
    for (int i=1; i<=n*n/2; i++) {
        cout<< i<<" "<< n*n-i+1<< " ";
        if (i%(n/2)==0) cout<< '\n';
    }

    return 0;
}
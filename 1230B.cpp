#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n, k; cin>> n>> k;
    string s; cin>> s;
    if (k>0&&n==1) {s[0]='0';k--;}
    else if (k>0&&s[0]!='1') {s[0]='1';k--;}
    for (int i=1; i<n; i++) {
        if (s[i]=='0') continue;
        if (k<1) break;
        s[i]='0'; 
        k--;
    }
    cout<< s;
     
    return 0;
}
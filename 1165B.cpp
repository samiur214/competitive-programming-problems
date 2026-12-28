#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n; cin>> n;
    vector<int> v(n);
    for (int&x:v) cin>> x;
    sort(v.begin(),v.end());
    int p=1;
    int cnt{};
    for (int&x:v) {
        if (p<=x) {cnt++; p++;}
    }
    cout<< cnt;

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int k; cin>> k;
    string s; cin>> s;
    map<char,int> mp; 
    for (int i=0; i<(int)s.size();i++) {
        char x=s[i];
        mp[x]++;
    }
    bool flg=0;
    string nw = "";
    for (int i='a'; i<='z'; i++) {
        if (mp[i]%k==0) mp[i]/=k;
        else {flg=1; break;}
    }
    for (int i='a'; i<='z'; i++) {
        if (mp[i]!=0) {
            while(mp[i]--) nw+=i; 
        }
    }
    string nw1=nw; k--;
    while (k--) nw+=nw1;
    if (flg) cout<< -1;
    else cout<< nw;
     
    return 0;
}
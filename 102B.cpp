#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    string s; cin>> s;
    int sum{};
    bool flg=0;
    if ((int)s.size()==1) flg=1;
    int cnt=1;
    for (int i=0; i<(int)s.size();i++) {
        sum+= (s[i]-'0');
    }
    if (sum>9) {
    while (1) {
        int act{};
        int sum1=sum;
        while (sum1>0) {
            act+=(sum1%10);
            sum1/=10;
        }
        cnt++;
        if (act<10) break;
        else sum=act;
    }}
    if (flg) cout<< "0";
    else cout<< cnt;
    

    return 0;
}
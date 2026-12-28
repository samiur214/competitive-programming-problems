#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int h1, m1, h2, m2;
    char x, x1; cin>> h1>> x>> m1;
    cin>> h2>> x1>> m2;
    int diff;
    if (m2>=m1) diff = m2-m1;
    else {diff = m2+60-m1; h2--;}
    diff += (h2-h1)*60;
    diff /=2;
    int h = h1+ diff/60, m = m1+ diff%60;
    if (m>=60) {
        m-=60;
        h++;
    }
    string s;
    if (h/10==0) {
        s="0"; s+= to_string(h);
    }
    else s= to_string(h);
    s+=":";
    if (m/10==0) {
        s+="0"; s+= to_string(m);
    }
    else s+= to_string(m);
    cout<< s;

    return 0;
}
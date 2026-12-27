#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main () 
{
    int n; cin>> n;
    for (int i=0; i<n; i++) {
        cout<< "  ";
    }
    cout<< 0<<'\n';
    for (int i=0; i<n; i++) {
        for (int j=i; j<n-1; j++) {
            cout<< "  ";
        }
        for (int j=0; j<=i+1; j++) {
            cout<< j<< " ";
        }
        for (int j=i; j>=0; j--) {
            cout<< j<< " ";
        }
        cout<< '\n';
    }
    for (int i=0; i<n-1; i++) {
        for (int j=i; j>=0; j--) {
            cout<< "  ";
        }
        for (int j=0; j<n-i-1; j++) {
            cout<< j<< " ";
        }
        for (int j=n-i-1; j>=0; j--) {
            cout<< j<< " ";
        }
        cout<< '\n';
    }
    for (int i=0; i<n; i++) {
        cout<< "  ";
    }
    cout<< 0<<'\n';
     
    return 0;
}
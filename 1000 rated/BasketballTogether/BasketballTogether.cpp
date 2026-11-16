#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
    ll n,d;cin>>n>>d;
    vector<ll>pow(n);
    ll teams=0,teamSize=1;
    ll l = -1,r=n-1;
    for(ll i=0;i<n;i++){
        cin>>pow[i];
    }
    sort(pow.begin(),pow.end());
    
    while(l<r){
        if(pow[r]*teamSize<=d && l<r){
            l++;
            teamSize++;
        }else {
            teams++;
            teamSize=1;
            r--;
        }
    }
    cout<<teams<<endl;
    return 0;
}

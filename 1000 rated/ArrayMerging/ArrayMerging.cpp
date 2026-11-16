#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;cin>>n;
        vector<ll> a(n),b(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }
        for(ll i=0;i<n;i++){
            cin>>b[i];
        }
        vector<ll> subArra(2*n+1,0);
        vector<ll> subArrb(2*n+1,0);
        ll cnt=1;
        for(ll i=1;i<n;i++){
            if(a[i]==a[i-1]) cnt++;
         else {
            subArra[a[i-1]]=max(subArra[a[i-1]],cnt);
            cnt=1;
        }
    }
        subArra[a[n-1]]=max(subArra[a[n-1]],cnt);
            cnt=1;
       for(ll i=1;i<n;i++){
            if(b[i]==b[i-1]) cnt++;
         else {
            subArrb[b[i-1]]=max(subArrb[b[i-1]],cnt);
            cnt=1;
        }
    }
        subArrb[b[n-1]]=max(subArrb[b[n-1]],cnt);
        ll maxFreq=-1;
        for(ll i=1;i<=n*2;i++){
            maxFreq=max(maxFreq,subArra[i]+subArrb[i]);
        }
        cout<<(maxFreq)<<endl;
    }
    return 0;
}
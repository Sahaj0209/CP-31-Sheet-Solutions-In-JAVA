#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
    ll t;cin>>t;
    while(t--){
        ll n;cin>>n;
        n*=2;
        char c;cin>>c;
        string s;cin>>s;
        ll idx=0,ans=0,currAns=0;
        s+=s;
        for(ll i=n-1;i>=0;i--){
            if(s[i]=='g') idx=i;
            if(s[i] == c) currAns=idx-i;
            ans=max(currAns,ans); 
        }
        cout<<ans<<endl;
    }
    return 0;
}

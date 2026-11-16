#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t;cin>>t;
    while(t--){
        ll n;cin>>n;
        string s;cin>>s;
        unordered_set<char> st;
        vector<ll>pre(n+1),suff(n+1);
        for(ll i=1;i<=n;i++){
            st.insert(s[i-1]);
            pre[i]=st.size();
        }
        st.clear();
        for(ll i=n;i>=1;i--){
            st.insert(s[i-1]);
            suff[i]=st.size();
        }
        ll ans=0;
        for(ll i=1;i<n;i++){
            ans=max(pre[i]+suff[i+1],ans);
        }
        cout<<ans<<endl;
    }
    return 0;
}

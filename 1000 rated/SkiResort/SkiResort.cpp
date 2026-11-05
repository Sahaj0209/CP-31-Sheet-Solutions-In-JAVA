#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
    ll t;cin>>t;
    while(t--){
        ll n,k,q;cin>>n>>k>>q;
        vector<ll> arr(n);
        ll cnt=0,ans=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]>q) arr[i]=0;
            else arr[i]=1;
            if(arr[i]==1) cnt++;
            else {
                if(cnt>=k){
                    ll ways=cnt-k+1;
                    cnt=ways*(ways+1)/2;
                    ans+=cnt;
                }
                cnt=0;
            }
        }
        if(cnt>=k){
            ll ways=cnt-k+1;
            cnt=ways*(ways+1)/2;
            ans+=cnt;
        }
        cout<<ans<<endl;
    }
    return 0;
}

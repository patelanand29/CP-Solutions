#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
while(t--){
    
     ll n;
     cin>>n;
     vector<ll>v(n);
     
     ll ans=0,sum=0,cnt=0;
     
     for(int i=0;i<n;i++)cin>>v[i]; 
     
     sort(v.rbegin(),v.rend());
     for(int i=0;i<n;i++){
        
        if(sum + v[i]*cnt >=0) {
            sum+=v[i];
            cnt++;
        }
        else{
            ans+=sum*cnt;
            sum=v[i];
            cnt=1;
        }
     }
     ans+=sum*cnt;
     
     cout<<ans<<endl;
        
}
return 0;}
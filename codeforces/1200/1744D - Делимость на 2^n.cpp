#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
cout.tie(nullptr);
int t;
cin>>t;
while(t--){
     ll n;
     cin>>n;
     vector<ll>v(n);
     for(int i=0;i<n;i++)cin>>v[i];  
     ll need=n;
     
     for(int i=0;i<n;i++){
        while(v[i]%2==0){
            v[i]/=2;
            need--;
        }
     }
     
     ll x=n,ans=0;
     vector<ll>vec;
     
     while(x>0){
         
         ll temp=x;
         ll cnt=0;
         
         while(temp%2==0){
            temp/=2;
            cnt++;
         }
         x--;
         vec.push_back(cnt);
     }
    sort(vec.rbegin(),vec.rend());
    
    for(int i=0;i<n;i++){
        if(need<1) break;
        need-=vec[i];
        ans++;
    }
    if(need>0)cout<<-1<<endl;
    else cout<<ans<<endl;
    
}
return 0;}
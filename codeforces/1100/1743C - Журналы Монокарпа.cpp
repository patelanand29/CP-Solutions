#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
while(t--)
{
     ll n;                                   
     cin>>n;
     string s;
     cin>>s;
     vector<ll>v(n);
     for(int i=0;i<n;i++)cin>>v[i];
     ll ans=0;
     int l=0;

     while(l<n){
            if(s[l]=='1'){
                ans+=v[l];
                l++;
            }
            else if(s[l]=='0'&& l<n-1 && s[l+1]=='1'){

                ll sum=v[l],r=l+1,minn=v[l];

                while(r<n && s[r]=='1'){
                   minn=min(minn,v[r]);
                   ans+=v[r];
                   r++; 
                }
                ans+=(sum-minn);
                l=r;
          }
          else l++;

     }
     cout<<ans<<endl;
}
return 0;}

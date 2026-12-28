#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
     ll n;                                   
     cin>>n;
     string s;
     cin>>s;
     vector<ll>v(26,0);
     for(int i=0;i<n;i++){
        v[s[i]-'a']++;
     }
     ll cnt0=count(v.begin(),v.end(),0),cnt=0;
     for(int i=0;i<26;i++){
        if(v[i]>1)cnt+=(v[i]-1);
     }

     if(cnt<=cnt0)cout<<cnt<<endl;
     else cout<<-1<<endl;

return 0;}

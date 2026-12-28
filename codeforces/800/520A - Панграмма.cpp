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
     vector<ll>v(26,-1);

     for(int i=0;i<n;i++){
        char c= tolower(s[i]);
        v[c-'a']++;
     }

     if(count(v.begin(),v.end(),-1)) cout<<"NO"<<endl;
     else cout<<"YES"<<endl;
     
return 0;}

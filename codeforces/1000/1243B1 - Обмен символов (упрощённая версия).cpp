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
     string s,t;
     cin>>s>>t;

     ll idx1=-1,idx2=-1;
     
     for(ll i=0;i<n;i++){
        if(s[i]!=t[i]){
            idx1=i;
            break;
        }
     }
     for(ll i=n-1;i>idx1;i--){
        if(s[i]!=t[i]){
            idx2=i;
            break;
        }
     }

     if(idx1>-1 && idx2>-1){
        swap(s[idx1],t[idx2]);

        if(s==t)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
     }
        else cout<<"NO"<<endl;


}
return 0;}

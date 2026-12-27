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
     vector<ll>v(n);
     ll odd=0,even=0,pair=0;
     for(int i=0;i<n;i++){
        cin>>v[i];
        (v[i]%2)?odd++:even++;
    }
     sort(v.begin(),v.end());
     for(int i=1;i<n;i++){
        if(abs(v[i]-v[i-1])==1){
           pair++;
           break;
        } 
    }

     if((even%2==0 && odd%2==0)||((even-pair)%2==0 && (odd-pair)%2==0)){
        cout<<"YES"<<endl;
     }
     else cout<<"NO"<<endl;
     
}
return 0;}

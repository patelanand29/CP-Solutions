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
     vector<ll>v(n),a(n);
     for(int i=0;i<n;i++)cin>>v[i];
     for(int i=0;i<n;i++)cin>>a[i];

     int l=-1,r=-1;

     for(int i=0;i<n;i++){
        if(v[i]!=a[i]){
            l=i;
            break;
        }
     }
     for(int i=n-1;i>-1;i--){
        if(v[i]!=a[i]){
            r=i;
            break;
        }
     }
    
    ll minn=*min_element(v.begin()+l,v.begin()+r+1);
    ll maxx=*max_element(v.begin()+l,v.begin()+r+1);
    
    while(l>0){
         if(v[l-1]<=minn){
            minn=v[l-1];
            l--;
         }
         else break;
    }
    while(r<n-1){
         if(v[r+1]>=maxx){
            maxx=v[r+1];
            r++;
         }
         else break;
    }
    cout<<l+1<<" "<<r+1<<endl;

}
return 0;}
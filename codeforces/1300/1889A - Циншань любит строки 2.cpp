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
     int cnt=0,size=0,extra=0;
     int l=0,r=n-1;
     int lc=0,rc=0;

     int cnt0=0,cnt1=0;

     for(int i=0;i<n;i++){
        if(s[i]=='0')cnt0++;
        else cnt1++;
     }

     vector<ll>v;
     bool ans=true;
     if(cnt1!=cnt0) cout<<-1<<endl;
     else{

        while(l<r){
          if(s[l]!=s[r]){
            if(lc==0){
                l++;
                size++;
            }
            else lc--;
            if(rc==0){
                r--;
            }
            else rc--;
          }
          else if(s[l]=='0'){
                if(lc==0)l++;
                else lc--;
                v.push_back(extra+r+1+rc);
                size++;
                rc++;
                cnt++;
          }
          else{
            v.push_back(size-lc);
            lc++;
            if(rc==0)r--;
            else rc--;
            size+=2;
            cnt++;
            extra+=2;
          }
          if(cnt>300){
            ans=false;
            break;
          }
        
     }
        if(ans){
              cout<<v.size()<<endl;
            for(int i=0;i<v.size();i++){
              cout<<v[i]<<" ";
            }
            cout<<endl;
        }
        else cout<<-1<<endl;





     }
     

}
return 0;}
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
     ll n,k;
     cin>>n>>k;
     n*=2;
     string s;
     cin>>s;

     ll red=0,black=0;
     s.push_back(s[0]);

     for(int i=0;i<n;i++){
        if(i%2==0){
            if(s[i]=='1'&&s[i+1]=='1')red++;
            else if(s[i]=='1'&& s[i+1]=='0')black++;
        }
        else{
            if(s[i]=='1'&&s[i+1]=='1')black++;
            else if(s[i]=='1'&& s[i+1]=='0')red++;
        }
       
     }
     cout<<black<<" "<<red<<endl;

}
return 0;}
#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
                                
     string s,t,st,str;
     cin>>s>>t>>st;
     str=s+t;
     sort(str.begin(),str.end());
     sort(st.begin(),st.end());

     if(str==st) cout<<"YES"<<endl;
     else cout<<"NO"<<endl;
     
return 0;}

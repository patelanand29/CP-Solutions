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
     ll cnta=count(s.begin(),s.end(),'A'),cntd=count(s.begin(),s.end(),'D');
     
     if(cnta>cntd) cout<<"Anton"<<endl;
     else if(cnta<cntd) cout<<"Danik"<<endl;
     else cout<<"Friendship"<<endl;
     
return 0;}

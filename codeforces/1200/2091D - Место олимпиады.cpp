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
     ll n,m,k;                                   
     cin>>n>>m>>k;
     
     cout<< (m)/(m+1-((k+n-1)/n)) <<endl;
     
}
return 0;}

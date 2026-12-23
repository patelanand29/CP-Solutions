#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
int tt;
cin>>tt;
while(tt--)
{
     string s,t;
     cin>>s>>t;
     bool flag=false;

     if(s==t){
        cout<<"YES"<<endl<<s<<endl;
        flag=true;
     }
     else if(s[0]==t[0]){
        cout<<"YES"<<endl<<s[0]<<"*"<<endl;
        flag=true;
     }
     else if(s[s.size()-1]==t[t.size()-1]){
        cout<<"YES"<<endl<<"*"<<s[s.size()-1]<<endl;
        flag=true;
     }
     else{
       
        for(int i=0;i<s.size()-1;i++){
            string temp;
            temp+=s[i];
            temp+=s[i+1];

            for(int j=0;j<t.size()-1;j++){
                if(t[j]==temp[0]&&t[j+1]==temp[1]){
                    flag=true;
                     cout<<"YES"<<endl<<"*"<<temp<<"*"<<endl;
                     break;
                }
            }
        if(flag)break;
        }

     }
    if(!flag)cout<<"NO"<<endl;

}
return 0;}

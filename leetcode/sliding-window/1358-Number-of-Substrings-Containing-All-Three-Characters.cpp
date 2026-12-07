class Solution {
public:
    int numberOfSubstrings(string s){
        int ans=0;
        int a=0,b=0,c=0;
        int l=-1;
        for(int i=0;i<s.size();i++){
                if(s[i]=='a')a++;
                else if(s[i]=='b')b++;
                else c++;
              
              while(a*b*c!=0){
                ans+= s.size()-i;
                l++;
                if(s[l]=='a')a--;
                else if(s[l]=='b')b--;
                else c--;
              }

            }

   return ans;
        // for(int z=0;z<v.size();z++){
        //     unordered_map<char,int>mp1;
        //     int cnt=0,l=-1;
        //     for(int i=0;i<s.size();i++){
        //         if(mp[s[i]])
        //     }
        // }
    }
};
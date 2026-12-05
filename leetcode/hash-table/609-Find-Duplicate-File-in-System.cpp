class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>&v) {
           vector<vector<string>>ans;
           map<string,vector<string>> mp;
           int cnt=0;
           for(int i=0;i<v.size();i++){
               
               string root;
               int j;
               for(j=0;j<v[i].size();j++){
                if(v[i][j]==' ')break;
                root+=v[i][j];
               }
               j++;
               root+='/';
               
               
                    string file;
               for( ;j<v[i].size();j++){
                   
                    if(v[i][j]=='('){
                      string value;
                      while(v[i][j]!=')'){
                        value+=v[i][j];
                        j++;
                      }
                      mp[value].push_back(root+file);
                      j++;
                      file="";
                   }
                   else file+=v[i][j];
               }
               
           }
           for(auto const& [x,y]:mp){
             if(mp[x].size()>1)ans.push_back(mp[x]);
           }

           return ans;
    }
};
class Solution {
public:
    bool closeStrings(string s1, string s2) {
         
        unordered_map<char,int>mp1,mp2;
        unordered_map<int,int>mp3,mp4;
        
        for(int i=0;i<s1.size();i++){
            mp1[s1[i]]++;
        }
        for(int i=0;i<s2.size();i++){
            mp2[s2[i]]++;
        }
        for(char c='a'; c<='z';c++){
            if( (mp1.find(c)!=mp1.end() && mp2.find(c)!=mp2.end()) || (mp1.find(c)==mp1.end() && mp2.find(c)==mp2.end()) ){
                continue;
            }
            else return false;
        }
        for(auto const& [x,y]:mp1){
            mp3[y]++;
        }
        for(auto const& [x,y]:mp2){
            mp4[y]++;
        }
    
    if(mp3==mp4)return true;
    else return false;


        


    }
};
class Solution {
public:
    bool checkIfPangram(string s) {
        
     int n=s.size();      
     vector<int>v(26,-1);

     for(int i=0;i<n;i++){
        char c= tolower(s[i]);
        v[c-'a']++;
     }

     if(count(v.begin(),v.end(),-1)) return false;
     else return true;
    }
};
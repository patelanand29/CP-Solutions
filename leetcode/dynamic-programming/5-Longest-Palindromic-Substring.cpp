class Solution {
public:
    
    int solve(string &s , vector<vector<bool>>&dp , int start , int end){
        
        if(start==end || (end-start==1 && s[start]==s[end])){
            return dp[start][end]=true;
        }
        if(!dp[start][end]){
            if(s[start]!=s[end]) return false;
            dp[start][end]=solve(s, dp ,start+1,end-1);
        }
        return dp[start][end];
    }
    
    string longestPalindrome(string s) {
        int n=s.size();
        vector<vector<bool>>dp(n,vector<bool>(n,false));
        int ans=0,start=-1;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                solve(s,dp,i,j);
                if(dp[i][j] && abs(j-i)+1>ans){
                    ans=max(ans,abs(j-i)+1);
                    start=i;
                }
            }
        }
        return s.substr(start,ans);
    }
};
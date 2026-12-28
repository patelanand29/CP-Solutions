class Solution {
public:
    
    int solve(string &s , vector<vector<int>>&dp , int start , int end){
        
        if(start==end || (end-start==1 && s[start]==s[end])){
            return dp[start][end]=1;
        }
        if(dp[start][end]==-1){
            if(s[start]!=s[end]) return dp[start][end]=0;
            dp[start][end]=solve(s, dp ,start+1,end-1);
        }
        return dp[start][end];
    }
    
    string longestPalindrome(string s) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        int ans=0,start=-1;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                solve(s,dp,i,j);
                if(dp[i][j]==1 && j-i+1>ans){
                    ans=max(ans,j-i+1);
                    start=i;
                }
            }
        }
        return s.substr(start,ans);
    }
};
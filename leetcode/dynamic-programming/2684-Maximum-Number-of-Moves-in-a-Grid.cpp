class Solution {
public:

    int solve(vector<vector<int>>&v ,vector<vector<int>>&dp ,int n, int m){
        
        if(n<0 || m<0 || n>=v.size() || m>=v[0].size()) return 0;

        if(dp[n][m]==-1){

            int path1 = (n>0 && m<v[0].size()-1 && v[n-1][m+1]>v[n][m]) ? 1+solve(v,dp,n-1,m+1) : 0;
            int path2 = (m<v[0].size()-1 &&v[n][m+1]>v[n][m]) ? 1+solve(v,dp,n,m+1) : 0;
            int path3 = (n < v.size()-1 && m<v[0].size()-1 && v[n+1][m+1]>v[n][m]) ? 1+solve(v,dp,n+1,m+1) : 0;
            
            dp[n][m]= max( path1 , max(path2,path3) );
            
        }
        return dp[n][m];  
    }
    
    int maxMoves(vector<vector<int>>& v) {
        
        vector<vector<int>>dp(v.size(),vector<int>(v[0].size(),-1));

        int ans=0;
        for(int i=0;i<v.size();i++){
          ans=max(ans,solve(v,dp,i,0));
        }
        return ans;
    }
};
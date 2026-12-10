class Solution {
public:
   
    int steps(int n , vector<int>& cost ,  vector<int>& ans ){

        if(n==1) return cost[0];
        if(n==2) return cost[1];
        if(ans[n]==-1) ans[n]= ((n-1<cost.size())? cost[n-1]:0) + min(steps(n-1,cost,ans),steps(n-2,cost,ans)); 

        return ans[n];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        
         vector<int>ans(cost.size()+2,-1);
        
        return steps(cost.size()+1 , cost , ans);
    }
};
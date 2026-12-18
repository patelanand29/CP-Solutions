class Solution {
public:
     
    // int solve(vector<int>& v , vector<int>& dp, n){

    //     if(n==1) return v[i-1]+v[i]+i-j;

    // }
    
    int maxScoreSightseeingPair(vector<int>& v) {
        int maxx=v[0],ans=0;
     
     for(int i=1;i<v.size();i++){
        ans=max(ans,maxx+v[i]-i);
        maxx=max(maxx,v[i]+i);
     }
      return ans;
    }
};
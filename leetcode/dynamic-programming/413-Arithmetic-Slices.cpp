class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& v) {
        
        int cnt=0,ans=0;
        
        for(int i=2;i<v.size();i++){
           
           if(v[i]-v[i-1]==v[i-1]-v[i-2]){
              cnt++;
              ans+=cnt;
           }
           else cnt=0;
        }
        return ans;
    }
};
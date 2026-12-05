class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& v) {
        vector<int>ans;
        int top=0,bottom=v.size()-1,left=0,right=v[0].size()-1;
        
        while(top<=bottom && left<=right){

            int i=left,j=right;
            while(i<=j){
                ans.push_back(v[top][i]);
                i++;
            }
            top++;
            
            i=top,j=bottom;
            while(i<=j){
                ans.push_back(v[i][right]);
                i++;
            }
            right--;

            if(top<=bottom){
                i=right,j=left;
                while(i>=j){
                    ans.push_back(v[bottom][i]);
                    i--;
                }
                bottom--;
            }

            if(left<=right){
                i=bottom,j=top;
                while(i>=j){
                    ans.push_back(v[i][left]);
                    i--;
                }
                left++;
            }
        }

        return ans;
    }
};
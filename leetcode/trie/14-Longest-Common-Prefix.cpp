class Solution {
public:

    string prefix(vector<string>&v ,int start,int end){

           if(start==end) return v[start];

           int mid = (start + end)/2;
           string left = prefix(v,start,mid);
           string right =prefix(v,mid+1,end);
           string s;
           for(int i=0;i<min(left.size(),right.size());i++){
               if(v[start][i]==v[end][i])s+=v[start][i];
               else break;
           }
           return s;
    }

    string longestCommonPrefix(vector<string>& v) {
         
         return prefix(v,0,v.size()-1);


    }

};
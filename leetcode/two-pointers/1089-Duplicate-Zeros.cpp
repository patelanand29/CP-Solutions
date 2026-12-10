class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n=arr.size();
        int i=0;
        int j=0;
        int cnt=0;

        while(i<n && j<n){
           if(arr[i]==0){
            i++;
            j+=2;
            cnt++;
           }
           else{
            i++;
            j++;
           }
        }
        i--;
        if(j==n+1){
          arr[j-2]=0;
          j-=3;
          i--;
        }
        else j--;

       while(i>=0){
         if(arr[i]==0){
            arr[j]=0;
            arr[j-1]=0;
            j-=2;
            i--;
         }
         else{
            arr[j]=arr[i];
            i--;
            j--;
         }

       }
    }
};
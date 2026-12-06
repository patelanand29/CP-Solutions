class Solution {
public:
    
    bool isPowerOfTwo(int n){

        if(n<=0 || (n%2!=0 && n>1)) return false;
        else if(n==1) return true;
        return isPowerOfTwo(n/2);
    }
};
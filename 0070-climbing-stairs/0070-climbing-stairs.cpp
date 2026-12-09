class Solution {
public:
    int t[46];
    int count(int n){
        if(n <= 2) return n;
        if(t[n] != -1) return t[n];
        return t[n] = count(n-1) + count(n-2);
    }
    int climbStairs(int n) {
        memset(t,-1,sizeof(t));
        return count(n);  
    }
};
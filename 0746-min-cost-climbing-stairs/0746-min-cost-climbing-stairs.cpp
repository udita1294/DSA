class Solution {
public:
    int t[1001];
    int f(vector<int>& cost, int n){
        if(n == 0) return cost[0];
        if(n == 1) return cost[1];

        if(t[n] != -1) return t[n];

        return t[n] = cost[n] + min(f(cost,n-1),f(cost,n-2));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        memset(t,-1,sizeof(t));
        int n = cost.size();
        return min(f(cost, n-1), f(cost, n-2));
    }
};
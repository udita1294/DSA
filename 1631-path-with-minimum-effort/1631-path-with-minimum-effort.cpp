class Solution {
public:
    bool isSafe(int x,int y, int m,int n){
        if(x >= 0 && y >= 0 && x < m && y < n){
            return true;
        }
        return false;
    }
    typedef pair<int, pair<int,int>>P;
    vector<vector<int>>directions = {{-1,0},{1,0},{0,-1},{0,1}};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>>result(m,vector<int>(n,INT_MAX));
        priority_queue<P,vector<P>,greater<P>>minh;
        result[0][0] = 0;
        minh.push({0,{0,0}});

        while(!minh.empty()){
            int diff = minh.top().first;
            auto coord = minh.top().second;
            minh.pop();
            int x = coord.first;
            int y = coord.second;

            for(auto &dir : directions){
                int x_ = x + dir[0];
                int y_ = y + dir[1];

                if(isSafe(x_,y_,m,n)){
                    int absDiff = abs(heights[x][y] - heights[x_][y_]);
                    int maxDiff = max(diff,absDiff);
                    if(result[x_][y_] > maxDiff){
                        result[x_][y_] = maxDiff;
                        minh.push({maxDiff, {x_,y_}});
                    }
                }
            }
        }
        return result[m-1][n-1];
    }
};
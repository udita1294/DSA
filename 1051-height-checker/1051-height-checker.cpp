class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int n = heights.size();
        int count = 0;
        vector<int>temp;
        for(int i=0;i<n;i++){
            temp.push_back(heights[i]);
        }
        sort(temp.begin(),temp.end());
        for(int i=0;i<n;i++){
            if(heights[i] != temp[i]){
                count++;
            }
        }
        return count;
    }
};
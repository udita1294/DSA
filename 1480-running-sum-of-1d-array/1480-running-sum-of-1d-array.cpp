class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        vector<int>ans;
        for(int i=0;i<n;i++){
            left += nums[i];
            ans.push_back(left);
        }
        return ans;
    }
};
class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mp;
        int ans = 0;
        int currSum = 0;
        mp[0] = -1;
        for(int i=0;i<n;i++){
            if(nums[i] == 0){
                currSum += -1;
            }else{
                currSum += 1;
            }
            if(mp.find(currSum) != mp.end()){
                int len = i - mp[currSum];
                ans = max(ans,len);
            }else{
                mp[currSum] = i;
            }
        }
        return ans;
    }
};
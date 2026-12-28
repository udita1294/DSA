class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>mp;
        int result = 0;
        int oddCount = 0;
        mp[0] = 1;
        for(int i=0;i<n;i++){
            if(nums[i] % 2 == 1) oddCount++;
            int rem = oddCount - k;
            if(mp.find(rem) != mp.end()){
                result += mp[rem];
            }
            mp[oddCount]++;
        }
        return result;
    }
};
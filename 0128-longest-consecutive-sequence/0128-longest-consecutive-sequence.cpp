class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int ans = 0;
        int count = 0;
        for(int x : st){
            if(st.find(x - 1) == st.end()){
                count = 1;
                int curr = x;
                while(st.find(curr+1) != st.end()){
                    count++;
                    curr++;
                }
                ans = max(ans,count);
            }
        }
        return ans;
    }
};
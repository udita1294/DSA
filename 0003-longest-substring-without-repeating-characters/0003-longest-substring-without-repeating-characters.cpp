class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char, int> mp;
        int l = 0, r = 0;
        int maxLen = 0;

        while (r < n) {
            if (mp.find(s[r]) != mp.end()) {
                while (mp.find(s[r]) != mp.end()) {
                    mp[s[l]]--;
                    if (mp[s[l]] == 0) mp.erase(s[l]);
                    l++;
                }
            }
            mp[s[r]]++;
            maxLen = max(maxLen, r - l + 1);
            r++;
        }
        return maxLen;
    }
};
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        if(n > s2.size()) return false;
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        for(int i=0;i<n;i++){
            mp1[s1[i]]++;
        }
        for(int i=0;i<n;i++){
            mp2[s2[i]]++;
        }
        int l = 0;
        int r = n;
        while(r <= s2.size()){
            if(mp1 == mp2) return true;
            if(r == s2.size()) break;
            mp2[s2[l]]--;
            if(mp2[s2[l]] == 0) mp2.erase(s2[l]);
            l++;
            mp2[s2[r]]++;
            r++;
        }
        return false;
    }
};
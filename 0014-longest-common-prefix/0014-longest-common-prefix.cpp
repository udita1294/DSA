class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        sort(strs.begin(),strs.end());
        int i = 0 , j = 0;
        int p = strs[0].size();
        int q = strs[n-1].size();
        string ans = "";

        while(i < p && j < q){
            if(strs[0][i] == strs[n-1][j]){
                ans += strs[0][i];
                i++;
                j++;
            }else{
                break;
            }
        }
        return ans;
    }
};
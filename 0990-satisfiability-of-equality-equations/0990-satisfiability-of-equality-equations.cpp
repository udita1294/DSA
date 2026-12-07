class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int i) {
        if(parent[i] != i)
            parent[i] = find(parent[i]);
        
        return parent[i];
    }
    void Union(int x, int y) {
        int p_x = find(x);
        int p_y = find(y);
        if(p_x != p_y) {
            if(rank[p_x] > rank[p_y]) {
                parent[p_y] = p_x;
            } else if(rank[p_y] > rank[p_x]) {
                parent[p_x] = p_y;
            } else {
                parent[p_x] = p_y;
                rank[p_y]++;
            }
        }
    }
    bool equationsPossible(vector<string>& equations) {
        parent.resize(26);
        rank.resize(26,0);
        for(int i=0;i<26;i++){
            parent[i] = i;
        }

        for(string &s : equations){
            if(s[1] == '='){ // it is "=="
                Union(s[0]-'a',s[3]-'a');
            }
        }
        for(string &s : equations){
            if(s[1] == '!'){
                int parent_first = find(s[0]-'a');
                int parent_second = find(s[3]-'a');

                if(parent_first == parent_second){
                    return false;
                }
            }
        }
        return true;
    }
};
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
    long long countPairs(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i] = i;
        }
        //making components
        for(auto &vec : edges){
            Union(vec[0],vec[1]);
        }
        //making map storing parent[component]->size of component
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            int parent_component = find(i);
            mp[parent_component]++;
        }
        //finding result from map
        long long result = 0;
        long long remainingNodes = n;
        for(auto &it : mp){
            long long size = it.second;
            result += (size)*(remainingNodes - size);
            remainingNodes -= size;
        }
        return result;
    }
};
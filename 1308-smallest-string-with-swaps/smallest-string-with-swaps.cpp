class DSU{
    public:
    vector<int>parent;
    vector<int>rank;
    DSU(int n){
        parent.resize(n);
        rank.resize(n);
        for(int i = 0; i < n; i++){
            parent[i]=i;
        }
    }
    int find(int node){
        return node == parent[node] ? node : parent[node] = find(parent[node]);
    }
    void unionSet(int u, int v){
        int pu = find(u);
        int pv = find(v);
        if(pu == pv)return;
        if(rank[pv] > rank[pu]){
            parent[pu] = pv;
        }
        else{
            if(rank[pu]==rank[pv]){
                rank[pu]++;
            }
            parent[pv] = pu;
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU ds(n+1);
        for(int i = 0; i < pairs.size(); i++){
            ds.unionSet(pairs[i][0],pairs[i][1]);
        }
        unordered_map<int,vector<int>>components;
        for(int i = 0; i < n; i++){
            int root = ds.find(i);
            components[root].push_back(i);
        }
        for(auto component : components){
            vector<int>indices = component.second;
            vector<int>chars;
            for(int index : indices){
                chars.push_back(s[index]);
            }
            sort(indices.begin(),indices.end());
            sort(chars.begin(),chars.end());
            for(int j = 0; j < indices.size(); j++){
                s[indices[j]] = chars[j];
            }
        }
        return s;
    }
};
class Solution {
public:
    vector<int>parent;
    vector<int>rank;

    int find(int x){
        return x == parent[x] ? x : parent[x] = find(parent[x]);
    }

    void unite(int x , int y){
        int a = find(x);
        int b = find(y);
        if(a==b)return;
        if(rank[a] < rank[b])swap(a,b);
        parent[b] = a;
        if(rank[a] == rank[b])rank[a]++;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.assign(n,0);
        rank.assign(n,0);
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
        vector<bool>ans;
        for(auto& req : requests){
            int u = req[0];
            int v = req[1];
            int pu = find(u);
            int pv = find(v);
            if(pu == pv){
                ans.push_back(true);
                continue;
            }
            bool ok = true;
            for(auto &res : restrictions){
                int x = find(res[0]);
                int y = find(res[1]);
                if((x == pu && y == pv) || (x == pv && y == pu)){
                    ok = false;
                    break;
                }
            }
            if(ok){
                unite(u,v);
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};
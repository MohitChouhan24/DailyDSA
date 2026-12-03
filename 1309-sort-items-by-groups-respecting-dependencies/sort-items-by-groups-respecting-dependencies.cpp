class Solution {
public:
    vector<int> toposort(vector<vector<int>>before){
        int n = before.size();
        vector<vector<int>>after(n);
        vector<int>need(n),ready;
        for(int v = 0; v < n; v++){
            need[v] = before[v].size();
            for(int u : before[v]){
                after[u].push_back(v);
            }
            if(!need[v]){
                ready.push_back(v);
            }
        }
        for(int k = 0; k < ready.size(); k++){
            for(int v : after[ready[k]]){
                if(!--need[v]){
                    ready.push_back(v);
                }
            }
        }
        if(ready.size() < n){
            ready.clear();
        }
        return ready;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++){
            if(group[i] < 0){
                group[i]= m+i;
            }
        }
        vector<vector<int>>beforeGroups(m+n);
        for(int i = 0; i < n; i++){
            for(int j : beforeItems[i]){
                if(group[i] != group[j]){
                    beforeGroups[group[i]].push_back(group[j]);
                }
            }
        }
        vector<int>items = toposort(beforeItems),groups = toposort(beforeGroups);
        if(items.empty() || groups.empty())return {};
        vector<vector<int>>groupedItems(m+n);
        for(int item : items){
            groupedItems[group[item]].push_back(item);
        }
        // for(int i : items){
        //     cout << i << " ";
        // }
        // cout << endl;
        // for(int g : groups){
        //     cout << g << " ";
        // }
        // for(int i = 0; i < m+n; i++){
        //     cout << i << "->" ;
        //     for(int item : groupedItems[i]){
        //        cout << item << " ";
        //     }
        //     cout << endl;
        // }
        vector<int>ans;
        for(int g : groups){
            for(int item : groupedItems[g]){
                ans.push_back(item);
            }
        }
        return ans;

    }
};
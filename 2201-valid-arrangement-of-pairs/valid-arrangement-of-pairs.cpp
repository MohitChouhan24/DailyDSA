class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>balance;
        for(auto &edge : pairs){
            adj[edge[0]].push_back(edge[1]);
            balance[edge[0]]++;
            balance[edge[1]]--;
        }
        int start = pairs[0][0];
        for(auto &[node,degree] : balance){
            if(degree == 1){
                start = node;
                break;
            }
        }
        int write_index = pairs.size()-1;
        vector<vector<int>>result(pairs.size());
        vector<int>st;
        st.push_back(start);
        int prev_node = -1;
        int has_prev = false;
        while(!st.empty()){
            int curr =  st.back();
            auto &neighbors = adj[curr];
            if(!neighbors.empty()){
                int next = neighbors.back();
                neighbors.pop_back();
                st.push_back(next);
            }
            else{
                st.pop_back();
                if(has_prev){
                    result[write_index--] = {curr,prev_node};
                }
                prev_node = curr;
                has_prev = true;
            }
        }
        return result;
    }
};
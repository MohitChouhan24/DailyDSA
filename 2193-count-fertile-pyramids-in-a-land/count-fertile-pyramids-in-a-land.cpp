class Solution {
public:
    int count(auto &&grid){
        int n = grid[0].size();
        vector<int> prev(n+2),curr(n+2);
        int ans = 0;
        for(const auto &row : grid){
            for(int c = 0; c < n; c++){
                int above = min({prev[c],prev[c+1],prev[c+2]});
                curr[c+1] = row[c] * (above+1);
                ans += row[c]*above;
            }
            swap(prev,curr);
        }
        return ans;
    }
    int countPyramids(vector<vector<int>>& grid) {
        return count(grid)+count(grid | views::reverse);
    }
};
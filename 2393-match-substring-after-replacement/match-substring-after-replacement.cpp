class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>>can(128,vector<bool>(128,false));
        for(auto& m : mappings){
            can[m[0]][m[1]] = true;
        }
        int n = s.size(),m=sub.size();
        for(int i = 0; i <= n-m; i++){
            bool ok = true;
            for(int j = 0; j < m; j++){
                char a = sub[j],b = s[i+j];
                if(a != b && !can[a][b]){
                    ok = false;
                    break;
                }
            }
            if(ok)return true;
        }
        return false;
    }
};
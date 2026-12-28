class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>map;
        for(auto& temp : strs){
            string s = temp;
            sort(s.begin(),s.end());
            map[s].push_back(temp);
        }
        vector<vector<string>>ans;
        for(auto& p : map){
            ans.push_back(p.second);
        }
        return ans;
    }
};
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>map;
        for(int i = 0; i < strs.size(); i++){
            string temp = strs[i];
            sort(temp.begin(),temp.end());
            map[temp].push_back(strs[i]);
        }   
        vector<vector<string>>ans;
        for(auto &p : map){
            vector<string>temp;
            for(auto &s : p.second){
                temp.push_back(s);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
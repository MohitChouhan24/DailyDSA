class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>map;
        for(auto &num : nums){
            map[num]++;
        }   
        for(auto &m : map){
            if(m.second >= 2)return true;
        }
        return false;
    }
};
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())return false;
        unordered_map<int,int>freq1;
        for(auto &c : s){
            freq1[c]++;
        }
        for(auto &c : t){
            freq1[c]--;
        }
        for(auto &p : freq1){
            if(p.second!=0)return false;
        }
        return true;
    }
};
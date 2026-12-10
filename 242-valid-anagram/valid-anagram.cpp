class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())return false;
        unordered_map<int,int>freq1,freq2;
        for(auto &c : s){
            freq1[c]++;
        }
        for(auto &c : t){
            freq2[c]++;
        }
        for(auto &c : s){
            if(freq1[c] != freq2[c])return false;
        }
        return true;
    }
};
class Solution {
public:
    string minWindow(string s, string t) {
        int left = 0,start = -1,minLen = INT_MAX,count = 0;
        unordered_map<char,int>hash;
        for(char c : t){
            hash[c]++;
        }
        for(int i = 0; i < s.length(); i++){
            if(hash[s[i]] > 0)count++;
            hash[s[i]]--;
            while(count == t.size()){
                if(i-left+1 < minLen){
                    start = left;
                    minLen = i-left+1;
                }
                hash[s[left]]++;
                if(hash[s[left]] > 0)count--;
                left++;
            }
        }
        return start == -1 ? "" : s.substr(start,minLen);
    }
};
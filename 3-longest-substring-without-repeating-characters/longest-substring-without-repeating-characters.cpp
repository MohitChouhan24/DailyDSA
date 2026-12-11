class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>map;
        int left = 0;
        int right = 0;
        int len = 0;
        for(; right < s.length(); right++){
            if(map[s[right]] == 0){
                map[s[right]]++;
                len = max(len,right-left+1);
                continue;
            }
            while(map[s[right]] != 0){
                map[s[left]]--;
                left++;
            }
            map[s[right]]++;
        }   
        return len;
    }
};
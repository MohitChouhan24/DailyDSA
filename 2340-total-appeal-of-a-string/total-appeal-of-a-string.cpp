class Solution {
public:
    long long appealSum(string s) {
        vector<long long>last(26,-1);
        long long ans = 0;
        for(int i = 0; i < s.length(); i++){
            last[s[i]-'a'] = i;
            for(long long &p : last){
                ans += p+1;
            }
        }
        return ans;
    }
};
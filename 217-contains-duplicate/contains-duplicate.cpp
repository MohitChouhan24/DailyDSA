class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>freq;
        int maxfreq = 0;
        for(int i = 0; i < nums.size(); i++){
            freq[nums[i]]++;
            maxfreq = max(maxfreq,freq[nums[i]]);
            if(maxfreq > 1)return true;
        }
        return false;
    }
};
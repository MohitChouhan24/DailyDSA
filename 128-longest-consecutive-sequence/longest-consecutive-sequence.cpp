class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans = 0;
        unordered_set<int>set(nums.begin(),nums.end());
        for(int num : set){
            int count = 1;
            if(set.find(num-1) == set.end()){
                while(set.count(num+1)){
                    count++;
                    num = num+1;
                }
                ans = max(ans,count);
            }
        }
        return ans;
    }
};
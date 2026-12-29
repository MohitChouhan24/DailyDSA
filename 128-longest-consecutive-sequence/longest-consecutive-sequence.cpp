class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>set(nums.begin(),nums.end());
        int len = 0;
        for(int num : set){
            int count = 1;
            if(set.find(num-1) == set.end()){
                while(set.count(num+1)){
                    count++;
                    num = num +1;
                }
                len = max(len,count);
            }
        }
        return len;
    }
};
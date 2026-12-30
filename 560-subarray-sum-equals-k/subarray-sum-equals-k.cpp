class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>prefix(n,0);
        prefix[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = nums[i]+prefix[i-1];
        }
        unordered_map<int,int>freq;
        int count=0;
        for(int& sum : prefix){
            if(sum == k)count++;
            if(freq.find(sum-k) != freq.end()){
                count += freq[sum-k];
            }
            freq[sum]++;
        }
        return count;
    }
};
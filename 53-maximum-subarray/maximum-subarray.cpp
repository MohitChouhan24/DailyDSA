class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = INT_MIN;
        int currentsum = 0;
        for(int num : nums){
            if(currentsum < 0)currentsum = 0;
            currentsum += num;
            sum = max(sum,currentsum);
        }
        return sum;
    }
};
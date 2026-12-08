class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];
        }
        long long currSum = 0;
        long long diff = LONG_MAX;
        int ans = -1;
        for(int i = 0; i < n; i++){
            currSum += nums[i];
            long long curr;
            if(i == n-1){
                curr = currSum/n;
            }
            else{
                curr = abs((currSum/(i+1))-((sum-currSum)/(n-i-1)));
            }
            if(curr < diff){
                diff = curr;
                ans = i;
            }
        }
        return ans == -1 ? 0 : ans;
    }  
};
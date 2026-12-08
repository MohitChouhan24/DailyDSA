class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefix(n,0);
        prefix[0]=nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1]+nums[i];
        }
        long long diff = LONG_MAX;
        int ans = -1;
        for(int i = 0; i < n; i++){
            long long curr;
            if(i == n-1){
                curr = prefix[i]/n;
            }
            else{
                curr = abs((prefix[i]/(i+1))-((prefix[n-1]-prefix[i])/(n-i-1)));
            }
            if(curr < diff){
                diff = curr;
                ans = i;
            }
        }
        return ans == -1 ? 0 : ans;
    }  
};
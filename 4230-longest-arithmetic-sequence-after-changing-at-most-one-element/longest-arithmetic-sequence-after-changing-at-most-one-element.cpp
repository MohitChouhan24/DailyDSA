class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2)return n;

        vector<int>left(n,1),right(n,1);
        left[1] = 2;
        for(int i = 2; i < n; i++){
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]){
                left[i] = left[i-1]+1;
            }
            else{
                left[i] = 2;
            }
        }
        right[n-2] = 2;
        for(int i = n-3; i >= 0; i--){
            if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1]){
                right[i] = right[i+1]+1;
            }
            else{
                right[i] = 2;
            }
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            ans = max(ans,min(n,left[i]+1));
        }
        for(int i = 1; i < n-1; i++){
            int gap = nums[i+1]-nums[i-1];
            if(gap % 2 == 0){
                int midgap = gap/2;
                int lcount = (left[i-1] == 1 || nums[i-1]-nums[i-2] == midgap) ? left[i-1]:1;
                int rcount = (right[i+1]== 1 || nums[i+2]-nums[i+1] == midgap) ? right[i+1]:1;
                ans = max(ans,lcount+1+rcount);
            }
        }
        return ans;
    }
};
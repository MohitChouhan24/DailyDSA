class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first = INT_MIN;
        int second = INT_MIN;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < 0){
                nums[i] = -1*nums[i];
            }
        }
        for(int num : nums){
            if(num > first){
                second = first;
                first = num;
            }
            else if(num > second){
                second = num;
            }
        }
        return (long long)first * (long long)second * (long long)100000;
    }
};
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int xorsum=0;
        for(int num : nums){
            xorsum = xorsum^num;
        }
        return xorsum;
    }
};
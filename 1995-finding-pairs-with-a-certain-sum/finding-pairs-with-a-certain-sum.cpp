class FindSumPairs {
public:
    vector<int>nums1,nums2;
    unordered_map<int,int>freq;
    FindSumPairs(vector<int>& arr1, vector<int>& arr2) {
        nums1 = arr1;
        nums2 = arr2;
        for(int num : arr2){
            freq[num]++;
        }
    }
    
    void add(int index, int val) {
        freq[nums2[index]]--;
        nums2[index] = nums2[index]+val;
        freq[nums2[index]]++;
    }
    
    int count(int tot) {
        int ans = 0;
        for(int num : nums1){
            auto it = freq.find(tot-num);
            if(it != freq.end()){
                ans += it->second;
            }
        }
        return ans;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */
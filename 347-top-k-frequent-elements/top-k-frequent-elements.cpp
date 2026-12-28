class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>freq;
        for(int num : nums){
            freq[num]++;
        }
        priority_queue<pair<int,int>>maxHeap;
        for(auto& p : freq){
            maxHeap.push({p.second,p.first});
        }
        int i = 0;
        vector<int>ans;
        while(i < k){  
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
            i++;
        }
        return ans;
    }
};
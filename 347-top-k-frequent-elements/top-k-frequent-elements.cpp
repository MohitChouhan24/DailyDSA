class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>freq;
        for(int num : nums){
            freq[num]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>minHeap;
        for(auto &p : freq){
            if(minHeap.size() < k){
                minHeap.push({p.second,p.first});
            }
            else if(minHeap.size() == k && minHeap.top().first < p.second){
                minHeap.pop();
                minHeap.push({p.second,p.first});
            }
        }
        vector<int>ans;
        while(minHeap.size() > 0){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;
    }
};
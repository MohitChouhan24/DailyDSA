class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map<int,int>map;
       for(auto &num : nums){
        map[num]++;
       } 
       priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>minHeap;
       for(auto &p : map){
        if(minHeap.size() < k){
            minHeap.push({p.second,p.first});
        }
        else if(minHeap.size() == k && minHeap.top().first < p.second){
            minHeap.pop();
            minHeap.push({p.second,p.first});
        }
       }
       vector<int>ans;
        while(!minHeap.empty()){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;
    }
};
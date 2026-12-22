class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        for(char c : s){
            freq[c]++;
        }
        priority_queue<int,vector<int>,greater<>>minHeap;
        int ans = 0;
        for(auto &p : freq){
            if(minHeap.size() < k){
                minHeap.push(p.second);
            }
            else if(minHeap.top() < p.second){
                ans += minHeap.top();
                minHeap.pop();
                minHeap.push(p.second);
            }
            else{
                ans += p.second;
            }
        }
        return ans;
    }
};
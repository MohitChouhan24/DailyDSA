class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>toggle(101,0);
        for(int bulb : bulbs){
            toggle[bulb] = !toggle[bulb];
        }
        vector<int>ans;
        for(int i = 0; i < 101; i++){
            if(toggle[i])ans.push_back(i);
        }
        return ans;
    }
};
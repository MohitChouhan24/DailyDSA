class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1),lit(n+1);
        for(int i = 0; i < n; i++){
            int v = lights[i];
            if(v){
                diff[max(0,i-v)]++;
                diff[min(n,i+v+1)]--;
            }
        }
        lit[0]= diff[0];
        for(int i = 1; i <= n; i++){
            lit[i] = lit[i-1]+diff[i];
        }
        int ans = 0;
        for(int i = 0; i < n;){
            if(lit[i])i++;
            else{
                ans++;
                i += 3;
            }
        }
        return ans;
    }
};
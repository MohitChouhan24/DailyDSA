class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        int n = hamsters.size();
        for(int i = 0; i < n; i++){
            if(n == 1 && hamsters[i] == '.')return 0;
            if(n == 1 && hamsters[i] == 'H')return -1;
            if(i==0 && hamsters[i] == 'H' && hamsters[i+1] == 'H')return -1;
            if(i == n-1 && hamsters[i] == 'H' && hamsters[i-1] == 'H')return -1;
            if(hamsters[i] == 'H'){
                if(i > 0 && hamsters[i-1] == 'F')continue;
                if(i < n-1 && hamsters[i+1] == '.'){
                    hamsters[i+1] = 'F';
                    ans++;
                }
                else if(i > 0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'F';
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};
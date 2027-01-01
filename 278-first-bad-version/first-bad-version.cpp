// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s = 1;
        int e = n;
        int ans = 0;
        while(s <= e){
            int version = s + (e-s)/2;
            if(isBadVersion(version)){
                ans = version;
                e = version-1;
            }
            else{
                s = version+1;
            }
        }
        return ans;
    }
};
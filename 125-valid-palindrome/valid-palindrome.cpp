class Solution {
public:
    bool myisalnum(char c){
        if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))return true;
        return false;
    }
    char mytolower(char c){
        if(c >= 'A' && c <= 'Z')return c + ('a'-'A');
        return c;
    }
    bool isPalindrome(string s) {
        int n = s.length();
        int i = 0;
        int j = n-1;
        while(i < j){
            while(i < j && !myisalnum(s[i]))i++;
            while(i < j && !myisalnum(s[j]))j--;
            if(mytolower(s[i]) != mytolower(s[j]))return false;
            i++;
            j--;
        }
        return true;
    }
};
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string concat = "";
        for(string st : words){
            concat += st;
            if(concat == s)return true;
        }
        return false;
    }
};
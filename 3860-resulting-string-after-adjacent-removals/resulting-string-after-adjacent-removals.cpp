class Solution {
public:
    string resultingString(string s) {
        if(s.length() == 1)return s;
        stack<int>st;
        st.push(s[0]);
        for(int i = 1; i < s.length(); i++){
            if(!st.empty() && 
            (abs(s[i]-st.top()) == 1 || (s[i]=='a' && st.top()=='z') || (s[i] =='z' && st.top() == 'a'))){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }
        s.clear();
        while(!st.empty()){
            s.push_back(st.top());
            st.pop();
        }
        reverse(s.begin(),s.end());
        return s;
    }
};
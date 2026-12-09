class Solution {
public:
    string longestNiceSubstring(string s){

        if (s.size()<2) return "";

        unordered_set<char>st(s.begin(), s.end());

        for (int i=0;i<s.size();i++) {
            char lower =tolower(s[i]);
            char upper =toupper(s[i]);

            if (st.count(lower)&& st.count(upper)) {
                continue;
            }

            string leftAns = longestNiceSubstring(s.substr(0, i));
            string rightAns = longestNiceSubstring(s.substr(i + 1));

            return (leftAns.size()>=rightAns.size()) ? leftAns:rightAns;
        }
        return s;
    }
};
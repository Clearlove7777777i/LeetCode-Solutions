// https://leetcode.cn/problems/remove-all-adjacent-duplicates-in-string/description/

class Solution {
public:
    string removeDuplicates(string s) {
        vector<char> st;
        for(auto it: s)
        {
            if(st.empty())
                st.push_back(it);
            else
            {
                if(st.back() == it)
                    st.pop_back();
                else
                    st.push_back(it);
            }
        }
        string res;
        for(auto it : st)
            res += it;
        return res;
    }
};
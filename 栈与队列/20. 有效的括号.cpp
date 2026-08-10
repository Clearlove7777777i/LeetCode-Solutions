// https://leetcode.cn/problems/valid-parentheses/

class Solution {
public:
    bool isValid(string s) {
        stack<char> t;
        for(auto it : s)
        {
            if(!t.empty())
            {
                if(t.top() == '(' && it == ')')
                {
                    t.pop();
                }
                else if(t.top() == '{' && it == '}')
                {
                    t.pop();
                }
                else if(t.top() == '[' && it ==']')
                {
                    t.pop();
                }
                else
                {
                    t.push(it);
                }
            }
            else
            {
                t.push(it);
            }
        }
        return t.empty();
    }
};
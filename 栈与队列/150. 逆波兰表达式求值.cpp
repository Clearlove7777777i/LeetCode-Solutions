// https://leetcode.cn/problems/evaluate-reverse-polish-notation/

typedef long long int LL;
class Solution {
public:
    int cal(LL a, LL b , char op)
    {
        if(op == '+')   return a + b;
        else if(op == '-')  return a - b;
        else if(op == '*')  return a * b;
        else if(op == '/')  return a / b;
        else    return 0;
    }
    int evalRPN(vector<string>& tokens) {
        
        stack<LL> st;
        for(auto it : tokens)
        {
            if(it == "+" || it == "-" || it == "*" || it == "/")
            {
                LL b = st.top();
                st.pop();
                LL a = st.top();
                st.pop();
                char op = it[0];
                st.push( cal(a , b , op) );
            }
            else
            {
                LL x = 0;
                int i = 0;
                if(it[0] == '-')    i ++;
                while(i < it.size())
                {
                    x *= 10;
                    x += it[i ++] - '0';
                }
                if(it[0] == '-')    x = -x;
                st.push(x);
            }
        }
        return st.top();
    }
};
'''
https://leetcode.cn/problems/repeated-substring-pattern/

459. 重复的子字符串
已解答
简单
相关标签
premium lock icon
相关企业
给定一个非空的字符串 s ，检查是否可以通过由它的一个子串重复多次构成。

 

示例 1:

输入: s = "abab"
输出: true
解释: 可由子串 "ab" 重复两次构成。
示例 2:

输入: s = "aba"
输出: false
示例 3:

输入: s = "abcabcabcabc"
输出: true
解释: 可由子串 "abc" 重复四次构成。 (或子串 "abcabc" 重复两次构成。)
 

提示：

1 <= s.length <= 104
s 由小写英文字母组成
'''

class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int next[10010];
        int j = -1;
        next[0] = -1;
        for(int i = 1 ; i < s.size() ; i ++)
        {
            while(j >= 0 && s[i] != s[j + 1])
                j = next[j];
            if(s[i] == s[j + 1])
                j ++;
            next[i] = j;
        }
        for(int k = 1 ; k <= s.size()/2 ; k ++)
        {
            if(s.size() % k != 0)
                continue;
            // 如果最大相同前后缀长度 大于 字符串减去一个子串
            if(next[s.size() - 1] + 1 >= s.size() - k)
                return true;
        }
        return false;
    }
};
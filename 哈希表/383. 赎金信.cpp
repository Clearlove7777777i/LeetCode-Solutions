class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        // magazine的 <字母 , 字母对应的使用次数>
        unordered_map<int,int> map;
        // 遍历 m ，得到所有字母对应的使用次数
        for(auto c: magazine)
            map[c - 'a'] ++;
        // 遍历 r ， 字母对应使用次数--
        for(auto c: ransomNote)
            map[c - 'a'] --;
        // 使用此处没有负的，就true
        for(auto c: ransomNote)
            if(map[c - 'a'] < 0)
                return false;
        return true;
    }
};
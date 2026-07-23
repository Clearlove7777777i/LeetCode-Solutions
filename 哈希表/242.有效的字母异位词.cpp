class Solution {
public:
    bool isAnagram(string s, string t) {
        int hash[130];
        memset(hash , 0 , sizeof hash);
        for(int i = 0 ; i < s.size() ; i ++ )
        {
            int x = s[i];
            hash[ x ] ++;
        }
        for(int i = 0 ;  i < t.size() ; i ++ )
        {
            int x = t[i]; 
            hash[t[i]] --;
        }
        for(int i = 0 ; i < 130 ; i ++)
        {
            if(hash[i] != 0)
                return false;
        }
        return true;
    }
};
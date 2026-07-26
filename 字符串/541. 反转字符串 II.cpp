class Solution {
public:
    void reverse(string & s , int begin , int end)
    {
        for(int l = begin , r = end; l < r ; l ++ , r --)
            swap(s[l] , s[r]);
    }
    string reverseStr(string s, int k) {
        int cnt = 0 ;
        for(int i = 0 ; i < s.size() ; i ++)
        {
            cnt ++;
            // if包含三种情况
            if(    cnt == 2 * k || i == s.size() - 1 &&(   ( cnt < 2 * k && cnt >= k) ||    ( cnt < k)   )      ) 
            {
                int gap = k ;
                if(cnt < k) // 第三种情况
                    gap = cnt;
                reverse(s , i - cnt + 1 , i - cnt + gap);
                cnt = 0;
            }
        }
        return s;
    }
};
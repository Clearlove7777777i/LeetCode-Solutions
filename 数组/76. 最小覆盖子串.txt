class Solution {
public:
    string minWindow(string s, string t) {
        int cntS[1000];   //s里面的出现次数
        int cntT[1000]; // t里面的出现次数，这个很有用，也能表示是否出现在字符串t里面
        int i = 0 ,  j = 0 ;
        int length = 0x3f3f3f3f;
        int valid = 0;
        int best_l = 0 ;
        string ret;
    
        
        memset(cntS,0,sizeof cntS);
        memset(cntT,0,sizeof cntT);
        // 初始化 
        int aim = 0;
        for(int k = 0 ; k < t.size() ; k ++)
        {
            cntT[t[k]]++;
            if(cntT[t[k]] == 1)
                aim ++ ;
        }
        int n = s.size();
        
        while(j < n)
        {
            // j往右走，找到满足要求的就退出
            while(j < n && valid < aim)
            {
                cntS[s[j]]++;    
                if(cntT[s[j]])// 如果是t里面的
                {
                    // 第一次高过，就++
                    if(cntS[s[j]] == cntT[s[j]])
                    {
                        valid ++ ;
                    }
                }
                
                // 更新
                if(valid >= aim)
                {
                    if(j - i + 1 < length)
                    {
                        length = j - i + 1;
                        best_l = i;
                    }
                }
                j ++ ;
            }
            // 存在要求子串，则窗口收缩
            while(i <= j && i < n && valid >= aim)
            {
                cntS[s[i]]--;
                i ++ ;
                
                if(cntT[s[i-1]])// 如果是t里面的
                {
                    // 这个时候，肯定是valid >= aim 的，所以一旦小于，直接valid -- 
                    if(cntS[s[i-1]] < cntT[s[i-1]])
                    {
                        valid -- ;
                    }
                }
                
                // 更新
                if(valid >= aim)
                {
                    if(j - i  < length)
                    {
                        length = j - i;
                        best_l = i;
                    }
                }
            }
        }
        if(length == 0x3f3f3f3f) return {};
        return s.substr(best_l , length);
    }
};
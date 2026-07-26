// https://leetcode.cn/problems/reverse-words-in-a-string/submissions/737924456/

// 栈方法
class Solution {
public:
    string reverseWords(string s) {
        vector<string> vec;
        int l = 0 , r = 0;
        while(r < s.size() && l < s.size())
        {
            // 跳过单词前面的空格
            while(r < s.size() && s[r] == ' ')
                r ++;

            // 放入单词
            l = r;
            while(r < s.size() && s[r] != ' ')
                r ++;
            if(l < s.size())
                vec.push_back(s.substr(l , r - l));
        }
        int i = 0;
        char t[10010];
        while(!vec.empty())
        {
            for(int j = 0 ; j < vec.back().size() ; j ++)
            {
                    t[i++] = vec.back()[j];
            }
            vec.pop_back();
            if(!vec.empty())
                t[i++] =' ';
        }
        return t;
    }
};

// 不使用辅助数组，但用str.erase
class Solution {
public:
    void reverse(string &s , int begin , int end)
    {
        for(int i = begin , j = end ; i < j ; i ++ , j -- )
            swap(s[i] , s[j]);
    }
    
    string reverseWords(string s) {
        // 删除多余空格  
        // 1. 删除前导空格
        int l = 0 , r = l;
        while(r < s.size() && s[r] == ' ')
            r ++;
        s.erase(l , r - l);
        l = r = 0;
        // 2. 删除单词间多余空格
        while(r < s.size())
        {
            while(r < s.size() && s[r] != ' ')
                r ++;// 跳出循环，r在单词后第一个空格
            l = r;
            while(r < s.size() && s[r] == ' ')
                r ++;
            if(r - l > 1)
                s.erase(l + 1 , r - l - 1);
                r = l + 1;
        }
        // 3. 删除尾随空格
        r = s.size() - 1 , l = r;
        while(l >= 0 && s[l] == ' ')
            l --;
        s.erase(l + 1 , r - l);

        cout << s << endl;

        // 字符串反转
        reverse(s , 0 , s.size() - 1);
        
        // 单词翻转
        l = 0 , r = 0;
        while(r < s.size())
        {
            while(r < s.size() && s[r] != ' ')
                r ++; // 退出循环指向 单词后的空格or字符串末尾越界一格
            reverse(s , l , r - 1);
            l = ++r;
        }

        return s;
    }
};



// 不使用辅助数组，不使用str.erase , 时间复杂度O(n)
class Solution {
public:
    void reverse(string &s , int begin , int end)
    {
        for(int i = begin , j = end ; i < j ;  i ++ , j --)
            swap(s[i] , s[j]);
    }
    
    string reverseWords(string s) {
        int slow = 0 , fast = 0;
        while(fast < s.size() && s[fast] == ' ')
            fast ++;
        while(fast < s.size())
        {
            if(fast > 0 && fast < s.size() && s[fast] == s[fast - 1] && s[fast - 1] == ' ')
                fast ++;
            else
            {
                s[slow ++] = s[fast ++];
            }
        }
        // 跳出上面这个while循环以后（ fast 越界跳出循环），slow 指向唯一一个尾随空格之后 or 越界(fast越界，slow越位指向的东西无意义)
        if(s[slow - 1] == ' ')   
            s.resize(slow - 1);
        else 
            s.resize(slow);

        reverse(s , 0 , s.size() - 1);

        cout << s << endl;

        int i = 0 , j = 0;
        while(j < s.size())
        {
            while(j < s.size() && s[j] != ' ')
                j ++;
            reverse(s , i , j - 1);
            i = ++ j;
        }

        return s;
    }
};
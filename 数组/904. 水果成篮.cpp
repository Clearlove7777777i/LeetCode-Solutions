class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        vector<int> type(n,0);
        int i = 0 , j = 1 ;
        int cnt = 1;             // 当前水果总数
        int typecnt = 1; // 种类数
        int maxcnt = 1;          // 最大水果总数
        type[fruits[0]]++; // 初始化装入
        while(j < fruits.size())
        {
            int num = fruits[j];
            // 能放进篮子的情况
            if(typecnt == 1)
            {
                if(type[num] == 0)
                {
                    typecnt ++ ;
                    type[num] ++ ;
                    cnt ++;
                    maxcnt = max(maxcnt,cnt);
                }
                else
                {
                    type[num] ++ ;
                    cnt ++;
                    maxcnt = max(maxcnt,cnt);
                }
            }
            else if(typecnt == 2 && type[num] > 0)
            {
                type[num]++ ;
                cnt ++;
                maxcnt = max(maxcnt,cnt);
            }
            else if(typecnt == 2 && type[num] == 0)
            {
                // 不能放入的情况
                while(i <= j)
                {
                    int numi = fruits[i];
                    i ++ ;
                    type[numi]--;
                    cnt --;
                    // 找到空篮子
                    if(type[numi] <= 0)
                    {
                        typecnt -- ;
                        j --;
                        break ;
                    }
                }
            }
            j ++ ;
        }
        return maxcnt;
    }
};
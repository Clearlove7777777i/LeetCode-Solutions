class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> sum;
        while(sum.find(n) == sum.end()) // 找到重复元素，则终止循环
        {
            sum.insert(n);
            int res = 0 ;
            while(n > 0)
            {
                res += (n % 10) * (n % 10);
                n /= 10;
            }
            // cout << res << endl;
            if(res == 1)
                return true;
            n = res;

        }
        return false;
    }
};
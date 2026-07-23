class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        vector<vector<int>> res;
        for(int i = 0 ; i < nums.size() - 2 ; i ++ )
        {
            if(nums[i] > 0)
                return res;
            
            if(i - 1 >= 0 && nums[i] == nums[i - 1])
                continue; // 如果这一轮的a和上一轮的a一样，那么三元组也是一样的，去重
            
            int l = i + 1 , r = nums.size() - 1;
            while(l < r)
            {
                // 固定a，寻找b和c
                int a = nums[i] , b = nums[l] , c = nums[r];
                if(a + b + c > 0)
                    r --;
                else if (a + b + c < 0)
                    l ++;
                else
                {
                    res.push_back({a , b , c});
                    // 找到一组三元组后，b和c继续移动
                    while(1)
                    {// b往右推进到合适的位置
                        l ++;
                        if(l >= r || nums[l] != nums[l - 1])
                            break;
                    }
                    while(1)
                    {// c往左推进到合适的位置
                        r --;
                        if(l >= r || nums[r] != nums[r + 1] )
                            break;
                    }
                }
            }
        }
        return res;
    }
};
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0 , j = 0;
        int sum = nums[0] , len = 0x3f3f3f3f;
        while(j < nums.size())
        {
            while(j < nums.size() && sum < target)
            {
                j ++;
                if(j < nums.size())
                    sum += nums[j];
            }
            if(sum >= target)
                len = min( len , j - i + 1);
            while(i <= j && sum >= target)
            {
                len = min( len , j - i + 1);
                sum -= nums[i];
                i ++ ;
            }
        }
        if(len == 0x3f3f3f3f) return 0;
        return len;
    }
};
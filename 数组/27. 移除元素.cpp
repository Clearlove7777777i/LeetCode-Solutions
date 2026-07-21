class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int cnt = 0 , n = nums.size();
        // 双指针：快慢指针
        int i = 0, j = 0;
        for(; j < n ; i ++ , j ++)
        {
            if(nums[i] == val)
            {
                
                while(j < n && nums[j] == val)
                    j ++ ;
                if(j == n)
                    break;
                else
                    swap(nums[i] , nums[j] );
            }
        }
        return i ;
    }
};
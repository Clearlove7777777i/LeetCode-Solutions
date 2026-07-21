class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0 , r = nums.size() - 1 ;
        if(l == r) 
        {
            if(target > nums[l]) return 1;
            else return 0;
        }
        while(l < r)
        {
            int mid = (l + r) >> 1;
            int x = nums[mid];
            if( target > x ) l = mid + 1;
            else if ( target < x ) r = mid;
            else return mid;
        }
        if(target <= nums[l]) return l;
        else return l + 1 ;
    }
};
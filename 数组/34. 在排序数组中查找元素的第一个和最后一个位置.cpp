class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size() == 0)
        {
            return {-1,-1};
        }

        int l = 0 , r = nums.size() - 1 ;
        while(l < r)
        {
            int mid = (l + r)/2;
            if(target <= nums[mid]) r = mid ;
            else l = mid + 1;
        }
        if(target != nums[l]) return {-1,-1};
        int a = l;

        l = 0 , r = nums.size() - 1;
        while(l < r)
        {
            int mid = (l + r + 1 )/2;
            if(target >= nums[mid]) l = mid ;
            else r = mid - 1;
        }
        int b = l;
        return {a,b};
    }
};
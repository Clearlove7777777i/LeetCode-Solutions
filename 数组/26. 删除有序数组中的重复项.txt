class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0 , j = 0;
        int current = 0 ;
        int n = nums.size();
        while(j < n)
        {
            current = nums[i];
            j ++ ;
            while(j < n && nums[j] <= current)
            {
                j ++ ;
            }
            if(j == n)
                break;
            i ++ ;
            swap(nums[i],nums[j]);
        }
        return i + 1;
    }
};
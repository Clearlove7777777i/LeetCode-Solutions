class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        for(int i = 0 ; i < nums.size() ; i ++ )
            nums[i] = nums[i] * nums[i];
        vector<int> a;
        int i = 0 , j = nums.size() - 1;
        while(i <= j )
        {
            if(nums[i] >= nums[j])
                a.push_back(nums[i ++]);
            else
                a.push_back(nums[j --]);
        }
        vector<int> b ;
        while(a.size())
        {
            b.push_back(a.back());
            a.pop_back();
        }
        return b;
    }
};
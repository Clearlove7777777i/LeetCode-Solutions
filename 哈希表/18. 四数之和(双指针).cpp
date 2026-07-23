class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin() , nums.end());
        vector<vector<int>> res;
        if(nums.size() < 4)
            return res;
        for(int i = 0 ;  i < nums.size() - 3 ; i ++)
        {          
            // 跳过重复
            if(i > 0 && i < nums.size() - 3 && nums[i] == nums[i - 1])
                continue;

            for(int j = i + 1 ; j < nums.size() - 2; j ++)
            {   
                // 跳过重复
                if(j > i + 1 && nums[j] == nums[j - 1])
                    continue;
                
                
                int l = j + 1 , r = nums.size() - 1;
                while(l < r)
                {
                    int a = nums[i] , b = nums[j] , c = nums[l] , d = nums[r];
                    long long int sumCD = c + d;
                    long long int sumAB = a + b;
                    long long int sum = sumCD + sumAB;
                    if(sum > target)
                        r --;
                    else if(sum < target)
                        l ++;
                    else
                    {
                        res.push_back({a , b , c , d});
                        while(1)
                        {
                            l ++;
                            if(l >= r || nums[l] != nums[l - 1])
                                break;
                        }
                        while(1)
                        {
                            r --;
                            if(l >= r || nums[r] != nums[r + 1])
                                break;
                        }
                    }
                }
            }
        }
        return res;
    }
};
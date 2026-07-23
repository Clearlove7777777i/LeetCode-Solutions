class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // 只需要遍历一遍数组，用哈希表来存储 数值 → 下标 的映射
        // 遍历数组找第一个加数a，然后第二个加数 b = target - a ， 在哈希表里通过映射来找b的下标是否存在 
        unordered_map< int,vector<int> > hash;
        for(int i = 0 ; i < nums.size() ; i ++)
        {
            int a = nums[i];
            int b = target - a;
            if(hash.find(b) != hash.end()) // 如果b对应的下标存在
            {
                return {i , hash[b].front()};
            }
            // 边查边存，避免 b 
            // 前数匹配不到后数，前数存入哈希表，查到后数的时候就可以匹配了
            hash[a].push_back(i);
        }
        return nums;
    }
};
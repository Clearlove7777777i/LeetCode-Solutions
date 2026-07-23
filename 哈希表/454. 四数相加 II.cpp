class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        // 第一个存放 a + b，第二个存放 a + b 出现的次数
        unordered_map<int,int> map;
        int cnt = 0;
        
        for(auto a: nums1)
            for(auto b: nums2)
                map[a+b] ++;
        
        for(auto c: nums3)
            for(auto d: nums4)
            {
                if( map.find(0 - c - d) != map.end() )
                {
                    cnt += map[0 - c - d];
                }
            }
        return cnt;
    }
};
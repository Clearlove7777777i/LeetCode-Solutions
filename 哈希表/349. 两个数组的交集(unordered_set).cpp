class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> res;
        unordered_set<int> nums(nums1.begin() , nums1.end());
        for(auto x : nums2)
        {
            if(nums.find(x) != nums.end())
                res.insert(x);
        }
        
        return vector<int>(res.begin() , res.end() );
    }
};
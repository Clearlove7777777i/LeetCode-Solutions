class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int hash[1010];
        // memset(hash , 0 , sizeof hash);
        vector<int> res;
        for(auto x: nums1)
            hash[x] = 1;
        for(auto x: nums2)
        {
            if(hash[x])
            {
                hash[x] = 0;
                res.push_back(x);
            }
        }
        return res;
    }
};
// https://leetcode.cn/problems/sliding-window-maximum/

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        typedef pair<int,int> PII;
        priority_queue<PII> que;
        vector<int> res;

        // 初始化
        for(int i = 0 ; i < k ; i ++)
            que.push({nums[i] , i});
        res.push_back(que.top().first);

        for(int i = k ; i < nums.size() ; i ++)
        {
            // 去除 有可能成为最大值 且 已经在窗口外的元素
            while(!que.empty() && que.top().second <= i - k)
                que.pop();
            que.push({nums[i] , i});
            res.push_back(que.top().first);
        }

        return res;
    }
};
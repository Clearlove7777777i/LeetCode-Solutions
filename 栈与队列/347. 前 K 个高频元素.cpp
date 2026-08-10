// https://leetcode.cn/problems/top-k-frequent-elements/description/
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        typedef pair<int,int> PII;
        unordered_map<int,int> map;
        for(int i = 0 ; i < nums.size() ; i ++)
        {
            map[nums[i]] ++;
        }
        // 小顶堆，用默认的排序，让频率放第一位，来按排序频率
        priority_queue<PII , vector<PII> , greater<PII> > que;
        
        for(auto it : map)
        {
            if(que.size() < k)
            {
                que.push({it.second , it.first}); // 1.频率；2.数
            }
            else
            {
                if(it.second > que.top().first)
                {
                    que.pop();
                    que.push({it.second , it.first});
                }
                else
                    continue;
            }
        }
        vector<int> res;
        while(!que.empty())
        {
            res.push_back(que.top().second);
            que.pop();
        }
        return res;
    }
};
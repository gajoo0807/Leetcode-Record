class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count; // idx, freq
        int n = nums.size();
        auto cmp = [](pair<int, int> a, pair<int, int> b){
            return a.second < b.second;
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> freq(cmp);
        for(int i = 0; i < n; i ++){
            count[nums[i]] ++;
        }
        for(auto& it: count){
            freq.push({it.first, it.second});
        }
        vector<int> ans;
        for(int i = 0; i < k;  i++){
            pair<int, int> target = freq.top();
            freq.pop();
            ans.push_back(target.first);
        }
        return ans;
    }
};
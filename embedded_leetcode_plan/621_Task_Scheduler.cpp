class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        /*
        construct unorder_map<int, int> mp // letter, freq
        construct max Heap<int, int> // letter, freq
        construct vector<int> n(26, -1) // num of interval ...
        */
        unordered_map<int, int> taskFreq; // task, freq
        int numOfTask = 0;
        for(auto& c: tasks) {
            taskFreq[c - 'A'] ++;
            if(taskFreq[c - 'A'] == 1) numOfTask ++;
        }
        vector<pair<int, int>> taskHaveToWait;
        auto cmp = [](pair<int, int>& a, pair<int, int>& b){
            return a.second < b.second;
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(cmp); // char, freq max-Heap
        for(auto& it: taskFreq){
            pq.push({it.first, it.second});
            taskHaveToWait.push_back({it.first, -1}); // task, havaToWait
        }
        int ans = 0;
        while(numOfTask){
            if(pq.size() != 0){
                pair<int, int> target = pq.top(); // char, freq
                pq.pop();
                taskFreq[target.first] --;
                if(taskFreq[target.first] == 0) numOfTask --;
                for(auto& it: taskHaveToWait){
                    if(it.first == target.first) {
                        it.second = n + 1;
                        break;
                    }
                }
            }

            for(auto& it: taskHaveToWait){
                it.second --;
                if(it.second == 0 && taskFreq[it.first] != 0) pq.push({it.first, taskFreq[it.first]});
            }
            ans ++;
        }
        return ans;
    }
};
// heap: time colplexity: O(nlogn) space complexity: O(n)

class Solution {
public:  
    int findKthLargest(vector<int>& nums, int k) {
        auto cmp = [](int a, int b){return a > b;};
        int n = nums.size();
        priority_queue<int, vector<int>, decltype(cmp)> pq(cmp);
        for(auto& it: nums){
            pq.push(it);
        }
        for(int i = 0; i < n - k; i++){
            pq.pop();
        }
        return pq.top();
    }
};

// quickselect

class Solution {
public:  
    int quickselect(vector<int>& nums, int k, int l, int r){
        int rightRecord = r, leftRecord = l;
        int target = nums[r];
        while(l < r){
            while(l < r && nums[l] < target) l ++;
            while(l < r && nums[r] >= target) r --;

            if(l != r){
                int temp = nums[l];
                nums[l] = nums[r];
                nums[r] = temp;
            }else{
                int temp = nums[l];
                nums[l] = target;
                nums[rightRecord] = temp;
            }
        }

        if(l == k) return nums[l];
        if(l > k) return quickselect(nums, k, leftRecord, l - 1);
        else return quickselect(nums, k, l + 1, rightRecord);
    }

    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        return quickselect(nums, n-k, 0, n - 1);
    }
};
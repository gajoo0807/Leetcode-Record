class MedianFinder {
    priority_queue<int, vector<int>, greater<int>> largeGroup; // min Heap in large group
    priority_queue<int, vector<int>, less<int>> smallGroup; // max Heap in min group
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(largeGroup.empty() || smallGroup.empty()){
            if(largeGroup.empty() && smallGroup.empty()) largeGroup.push(num);
            else{
                if(num <= largeGroup.top()) smallGroup.push(num);
                else{
                    int target = largeGroup.top();
                    largeGroup.pop();
                    smallGroup.push(target);
                    largeGroup.push(num);
                }
            }
        }else if(num <= largeGroup.top() && num >= smallGroup.top()){
            if(largeGroup.size() > smallGroup.size()){
                smallGroup.push(num);
            }else{
                largeGroup.push(num);
            }
        }else if(num > largeGroup.top()){
            largeGroup.push(num);
            if(largeGroup.size() > smallGroup.size() + 1){
                int target = largeGroup.top();
                largeGroup.pop();
                smallGroup.push(target);
            }
        }else if(num < smallGroup.top()){
            smallGroup.push(num);
            if(smallGroup.size() > largeGroup.size()){
                int target = smallGroup.top();
                smallGroup.pop();
                largeGroup.push(target);
            }
        }
        return;
    }
    
    double findMedian() {
        if(largeGroup.size() == smallGroup.size()){
            return ((double)largeGroup.top() + smallGroup.top()) * 0.5;
        }else{
            return largeGroup.top();
        }
    }
};
class MinStack {
public:
    stack<pair<int,int>> st; // curVal, min
    MinStack() {
        
    }
    
    void push(int val) {
        if(st.empty()){
            st.push({val, val});
        }else{
            pair<int, int> curTop = st.top();
            if(curTop.second < val) st.push({val, curTop.second});
            else st.push({val, val});
        }
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top().first;
    }
    
    int getMin() {
        return st.top().second;
    }
};

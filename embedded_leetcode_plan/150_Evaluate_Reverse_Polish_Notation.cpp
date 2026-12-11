class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();
        for(int i = 0; i < n; i ++){
            if(tokens[i] != "+" && tokens[i] != "-" && tokens[i] != "*" && tokens[i] != "/") st.push(stoi(tokens[i]));
            else{
                int int2 = st.top();
                st.pop();
                int int1 = st.top();
                st.pop();
                int target = 0;
                if(tokens[i] == "+") target = int1 + int2;
                else if(tokens[i] == "-") target = int1 - int2;
                else if(tokens[i] == "*") target = int1 * int2;
                else target = int1 / int2;
                st.push(target);
            }
        }
        return st.top();
    }
};
class Solution {
public:
    string decodeString(string s) {
        string ans = "";
        int n = s.size(), i = 0;
        stack<string> st;

        while(i < n){
            if(s[i] - '0' <= 9 && s[i] - '0' >= 0){
                string repeat = "";
                while(s[i] != '[') {
                    repeat += s[i];
                    i ++;
                }
                st.push(repeat);
            }else if(s[i] - 'a' <= 25 && s[i] - 'a' >= 0){
                string curS = "";
                while(i < n && s[i] - 'a' <= 25 && s[i] - 'a' >= 0){
                    curS += s[i];
                    i ++;
                }
                if(st.empty() || st.top() == "[") st.push(curS);
                else{
                    string prev = st.top();
                    st.pop();
                    prev += curS;
                    st.push(prev);
                }
            }else if(s[i] == '[') {
                st.push("[");
                i ++;
            }else{
                string curS = st.top();
                st.pop();
                st.pop();
                int repeat = stoi(st.top());
                st.pop();
                string temp = "";
                for(int j = 0; j < repeat; j ++) temp += curS;
                if(st.empty() || st.top() == "[" ) st.push(temp);
                else{
                    string prev = st.top();
                    st.pop();
                    prev += temp;
                    st.push(prev);
                }
                i ++;
            }
        }
        return st.top();
    }
};
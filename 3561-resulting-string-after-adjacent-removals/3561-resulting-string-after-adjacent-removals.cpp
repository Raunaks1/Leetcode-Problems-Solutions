class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.size();

        for(int i = 0;i<n;i++){
        
           if (!st.empty()) {
    char top = st.top();
    char curr = s[i];
    if (abs(top - curr) == 1 || (top == 'a' && curr == 'z') || (top == 'z' && curr == 'a')) {
        st.pop();
    } else {
        st.push(curr);
    }
}

            else st.push(s[i] );
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};